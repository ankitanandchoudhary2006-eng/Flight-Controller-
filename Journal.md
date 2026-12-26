## 19th Decemnber  :- 4.2 hours
### Reserching about Flight Controller and required components
So I did a bit of reserch about Flight Controllers and got to know the there are 4 main components for it . First and far most the MCU . For MCU STM32 is generally considered the best option for DIY flight controller and these chips are also used in commercial Flight controller as well  but there were many variations of these controllers available , So I had to do a bit and then I finalized STM32F411RETx for it as it has inbuilt Flash and SRAM and it had decent core and clock speed required for a Flight controller. <br> <img width="640" height="640" alt="shopping" src="https://github.com/user-attachments/assets/79c05bc4-cabb-4597-8bcd-de407ea24cbd" />
<br>
then Comes the IMU . It is there for Intercial meserment unit . It measures linear acceleration, rotation and speed . There are multiple variations avilable for it as well and I went with LSM6DS3 for IMU because It is very efficient in power consumtion and has a very flexiable range of interface <br>  <img width="418" height="314" alt="images" src="https://github.com/user-attachments/assets/e39da4fb-d9ef-4952-aa5b-b653c4e6d6cb" />
 <br>

 then for the Barometer that calculated the altitute I considered BMP280 as it is the DIY drone standard and then at the END I added a magnometer (which helps in finding/determining the direction ) . I considered LIS3MDL for it <br> <img width="600" height="320" alt="images" src="https://github.com/user-attachments/assets/f35e6981-5874-41c3-9161-52852328c492" />
<br>
