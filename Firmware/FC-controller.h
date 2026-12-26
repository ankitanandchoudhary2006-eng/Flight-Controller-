#pragma once
#include <stdint.h>
#include <stdbool.h>

typedef struct {
    float kp, ki, kd;
    float integral;
    float previous_error;
    float integral_limit;
} PID;

typedef struct {
    float roll_deg_s;
    float pitch_deg_s;
    float yaw_deg_s;
    float throttle;       
      bool arm_switch;
    bool receiver_ok;
} FC_Input;

typedef struct {
    uint16_t motor[4];    
    bool armed;
    bool failsafe;
} FC_Output;

static inline float fc_clamp(float x, float lo, float hi) {
    return (x < lo) ? lo : ((x > hi) ? hi : x);
}

static inline float fc_pid_update(PID *p, float target, float measured, float dt) {
    if (dt <= 0.0f || dt > 0.05f) return 0.0f;
    const float error = target - measured;
    p->integral = fc_clamp(p->integral + error * dt,
                           -p->integral_limit, p->integral_limit);
    const float derivative = (error - p->previous_error) / dt;
    p->previous_error = error;
    return p->kp * error + p->ki * p->integral + p->kd * derivative;
}

static inline void fc_pid_reset(PID *p) {
    p->integral = 0.0f;
    p->previous_error = 0.0f;
}


static inline void fc_update(const FC_Input *in, float gyro_roll, float gyro_pitch,
                             float gyro_yaw, float dt,
                             PID *roll_pid, PID *pitch_pid, PID *yaw_pid,
                             FC_Output *out)
{
    out->failsafe = !in->receiver_ok;
    out->armed = in->arm_switch && in->receiver_ok && in->throttle < 0.10f;

    if (!out->armed || out->failsafe) {
        for (int i = 0; i < 4; ++i) out->motor[i] = 1000;
        fc_pid_reset(roll_pid);
        fc_pid_reset(pitch_pid);
        fc_pid_reset(yaw_pid);
        return;
    }

    
    const float r = fc_pid_update(roll_pid,  in->roll_deg_s,  gyro_roll,  dt);
    const float p = fc_pid_update(pitch_pid, in->pitch_deg_s, gyro_pitch, dt);
    const float y = fc_pid_update(yaw_pid,   in->yaw_deg_s,   gyro_yaw,   dt);

    const float t = fc_clamp(in->throttle, 0.0f, 1.0f);
    float m[4] = {
        t + p - r - y,  
        t - p + r - y,  
        t + p + r + y,  
        t - p - r + y   
    };

    for (int i = 0; i < 4; ++i) {
        m[i] = fc_clamp(m[i], 0.0f, 1.0f);
        out->motor[i] = (uint16_t)(1000.0f + 1000.0f * m[i]);
    }
}
