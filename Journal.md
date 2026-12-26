## 19th December  :- 4.2 hours
### Reserching about Flight Controller and required components
So I did a bit of reserch about Flight Controllers and got to know the there are 4 main components for it . First and far most the MCU . For MCU STM32 is generally considered the best option for DIY flight controller and these chips are also used in commercial Flight controller as well  but there were many variations of these controllers available , So I had to do a bit and then I finalized STM32F411RETx for it as it has inbuilt Flash and SRAM and it had decent core and clock speed required for a Flight controller. <br> <img width="640" height="640" alt="shopping" src="https://github.com/user-attachments/assets/79c05bc4-cabb-4597-8bcd-de407ea24cbd" />
<br>
then Comes the IMU . It is there for Intercial meserment unit . It measures linear acceleration, rotation and speed . There are multiple variations avilable for it as well and I went with LSM6DS3 for IMU because It is very efficient in power consumtion and has a very flexiable range of interface <br>  <img width="418" height="314" alt="images" src="https://github.com/user-attachments/assets/e39da4fb-d9ef-4952-aa5b-b653c4e6d6cb" />
 <br>

 then for the Barometer that calculated the altitute I considered BMP280 as it is the DIY drone standard and then at the END I added a magnometer (which helps in finding/determining the direction ) . I considered LIS3MDL for it <br> <img width="600" height="320" alt="images" src="https://github.com/user-attachments/assets/f35e6981-5874-41c3-9161-52852328c492" />
<br>

## 20th December :- 3.75 hours 
### Making the schematics - 1 (Adding USB-C / Power circuit / EEPROM / SD Card and all the sensores Circuit )
SO First I added the USB-C symbol and made it's circuit then for the 3.3V Voltage regulator I choosed AMS1117-3.3 and made it's required circuit as well . <br> <img width="991" height="557" alt="image" src="https://github.com/user-attachments/assets/1fc5b8b0-2753-4064-9229-ad94c93e55ea" />
<br>
then I moved and started making the circuit for the EEPROM . It is a chip that stores some meory when the flight controller is off . Like the calaberations , settings . So that we don't need to set them evertime we switch on the flight controller . So for it I am using AT24CS64-SSHM . and made it's required circuit as per the data-sheet and added proper labels onto it and then after that I added a MicroSD Card so that we can store any flight Data . <br> <img width="1112" height="511" alt="image" src="https://github.com/user-attachments/assets/8bc057d4-cdab-434b-8e40-8f5d1d80df79" />
<br>

then It was time for the Sensore . Starting with the IMU , First I added LSM6DS3 Symbol then I made the respective circuit with all the caps and connection .It will communicated to the MCU via I2C  <br><img width="551" height="612" alt="image" src="https://github.com/user-attachments/assets/2fa0c0f9-795f-4815-8ad8-835f782a4a09" />
<br>then I made the barometer ciruit and labeled everthing well <br><img width="403" height="577" alt="Screenshot 2026-12-26 235226" src="https://github.com/user-attachments/assets/cf132725-bb2e-4314-a4e9-260de4beb481" />
 <br> and at the END I made the magnetometer circuit <br><img width="621" height="555" alt="image" src="https://github.com/user-attachments/assets/5a464ab3-6f5e-49ab-bbf1-f21ca9181f05" />
<br>

I rechecked everything and things were good to GO . Now I will make the STM32 circuit and the pin connector circuit.

## 20 December :- 2.5 hours
### Making the schematics - 2 (Adding the STM32 and it's circuit and adding all the connectors)

So First I added the connnectors for the 4 Motors that could be connected to the drone and the a set of connectors for the RX/TX communicationa and the Serieal wire debugger <br> <img width="442" height="395" alt="Screenshot 2026-12-27 001348" src="https://github.com/user-attachments/assets/dbd3a586-39b0-49e1-a587-d336a65c1aec" />
<br>  then it was time for the main thing . First I added the decouping caps for it then I added the ossilator circuit for the STM32 then one by one I layed out all the labels and the rest of the connections onto the STM32 and rechecked evething and at the end this is how it looks <br> <img width="682" height="557" alt="Screenshot 2026-12-27 001356" src="https://github.com/user-attachments/assets/32529fdd-09db-453e-a372-f05d805941c5" />
<br>

## 21 December :- 2.75 hour
### making the PCB Layout 1 ( Organizing all the components into circuits)

So this is how the PCB layout looked when we started <br> <img width="571" height="586" alt="Screenshot 2026-12-27 003808" src="https://github.com/user-attachments/assets/e87ef092-369a-45f8-88af-c6fc05273c1c" />
<br> then first I organized the USB-C and the voltage regualtor circuit with it's compoents  <br><img width="866" height="607" alt="Screenshot 2026-12-27 004804" src="https://github.com/user-attachments/assets/19a1da1e-9e07-43b5-a4bd-9f059dcc67f8" /> <br>
 then after that I made the layout for IMU , Barometer and the magnetomete 
<br> <img width="751" height="688" alt="Screenshot 2026-12-27 005251" src="https://github.com/user-attachments/assets/745e48e6-203c-49a0-8064-5f4f083f6b86" />
<br>
then prior to that and the longest . It took me to make the layout for all the compoentns connected to the STM32 First I placed it's Ossilator circuit , boot and reset button . I made sure that there was enough space for routing later on <br><img width="757" height="522" alt="Screenshot 2026-12-27 010410" src="https://github.com/user-attachments/assets/7afd44dc-7eb0-4995-80d1-c1c5145119fd" />
<br> then came the hardest part placing all the other capsacitors and resistors near each of the repective connections of the STM32 . STM32 itself has a very small footprint and placing all the caps and resisitor for different connection turned out to be even more difficult because there isn't much of space that I had over to that I should place all of them in such a way that routing aroung them could be possible . Ya after multiple changes . I came up with this <br> <img width="787" height="667" alt="Screenshot 2026-12-27 012141" src="https://github.com/user-attachments/assets/608777e8-2fc3-4e89-9cda-c18b2e2bbeb4" />
<br>

## 22 December :- 2.25 hours 
### making the PCB Layout 2 (Placing all the components and finilizing the layout)
NOW I started placing all the components as a set for the PCB first I routed the direecial pair beacuse it is the hardest part that goes in while routing then I placed all the components as close to there connections and I added the connectors at the side of the PCB as well after that I added screw holes onto the sides of the PCB <br><img width="703" height="591" alt="Screenshot 2026-12-27 013755" src="https://github.com/user-attachments/assets/d561dfab-176e-4d43-b28a-d8383deec9f5" /> <br> then I labeled each of the connectors as well <br><img width="707" height="577" alt="Screenshot 2026-12-27 014526" src="https://github.com/user-attachments/assets/06e78b4f-6d21-4330-9aba-a8d6971f8119" /> <br>It was looking a bit too messy So I removed all the unnessry silkscreen and added a simple text logo and this is how the final PCB layout  looks <br><img width="622" height="567" alt="Screenshot 2026-12-27 014737" src="https://github.com/user-attachments/assets/505b6159-0232-4e91-835b-12fb4225a88b" />
<br>  <img width="683" height="652" alt="Screenshot 2026-12-27 014747" src="https://github.com/user-attachments/assets/d4edc66b-7543-4c42-adef-f7aa884ed718" />
<br>

## 23 December :- 3.8 hours 
### Routing the PCB 
So I started with routing the PCB . First I routed the Voltage regulator and the USB-C <br><img width="808" height="677" alt="Screenshot 2026-12-27 015709" src="https://github.com/user-attachments/assets/6d3abd1b-898d-40b2-af98-95d485dda7ed" />
<br> after that I routed the Ossilator <br><img width="798" height="652" alt="Screenshot 2026-12-27 020223" src="https://github.com/user-attachments/assets/1b70099a-7699-4ad1-ad59-53bf5200255a" /> <br> then there were too many routs to start with , SO I did a simple job . I started routin gall the simple routs that I could see on the PCB <br> <img width="681" height="592" alt="Screenshot 2026-12-27 020510" src="https://github.com/user-attachments/assets/1b0ee4fb-6aab-4753-83d3-58ee3dd4974a" /> <br> this iis how the board  looks <br> <img width="681" height="592" alt="Screenshot 2026-12-27 020510" src="https://github.com/user-attachments/assets/ba19a367-5729-49b2-9fd8-11c8ba2fc77a" />
<br> then I started doing more complex routs like connecting the sensors to the MCU , routing the connectors things where I need to use via and chage position of pre exixting routs and component <br><img width="487" height="725" alt="Screenshot 2026-12-27 020643" src="https://github.com/user-attachments/assets/df991d69-6902-4832-a0c5-e4d43aceeeb0" /> <br> this is how the Top looks after rout <br> <img width="1393" height="757" alt="Screenshot 2026-12-27 021535" src="https://github.com/user-attachments/assets/61a4cbc7-ddbf-4dff-b47e-c60f44317092" /> 
<br>
then I did the same with the bottom side <br> <img width="1127" height="792" alt="Screenshot 2026-12-27 021950" src="https://github.com/user-attachments/assets/08549e45-0ca9-4684-a2d5-62189406b889" />


<br>
after that I did more of the remaining connection and did the Power connection <br><img width="952" height="791" alt="Screenshot 2026-12-27 022927" src="https://github.com/user-attachments/assets/84c0c65f-ce19-40c4-b8a5-a62a87f7f741" />
<br>
then I added the Fillzones and this si how the PCB looks now <br> <img width="845" height="727" alt="Screenshot 2026-12-27 023122" src="https://github.com/user-attachments/assets/b3f0a2ef-d97a-450b-87bb-07604292d5a4" />
<br>

## 24 December :- 1.75 hours 
### Solving the disconnections and DRC the board 

So the top layer fill zone was a bit discontinous <br> <img width="936" height="777" alt="Screenshot 2026-12-27 024428" src="https://github.com/user-attachments/assets/006281eb-fd9c-4dc8-88e2-a1984d750909" />
<br> So I first Solved it <br> <img width="813" height="660" alt="Screenshot 2026-12-27 024552" src="https://github.com/user-attachments/assets/fc9c025c-7351-42f6-b8db-d5384ae7430e" />
<br> then there were many dis conections on the board as well <br> <img width="506" height="398" alt="Screenshot 2026-12-27 024616" src="https://github.com/user-attachments/assets/bc1cecbd-4140-479f-92fa-ebe841206448" />
<br> <img width="562" height="570" alt="Screenshot 2026-12-27 024622" src="https://github.com/user-attachments/assets/653f2fde-9cae-4768-bdc8-4b0d58debc72" />
<br> So I started solving them one by one <br><img width="1068" height="452" alt="Screenshot 2026-12-27 024843" src="https://github.com/user-attachments/assets/be7aab54-6bbf-4070-89b3-b886992fb6dd" />
<br> and this is how the board looks after that <br><img width="783" height="642" alt="Screenshot 2026-12-27 024938" src="https://github.com/user-attachments/assets/897e8934-6dbc-4de0-9635-ebd5c031c389" />
<br> then I DRC the board and it still had a few erros <br><img width="412" height="442" alt="Screenshot 2026-12-27 025000" src="https://github.com/user-attachments/assets/bc6591e6-3182-491e-af9b-cdffdd9a8587" />
<br> So I solved it then I added a no net coneected fillzone under each of the sensor as it helps it to be away from the noise/distrubance So I added a net no connection fillzone around all the sensors <br> <img width="736" height="565" alt="Screenshot 2026-12-27 025246" src="https://github.com/user-attachments/assets/cf512b62-774b-433f-8f48-4b7ef095a6e3" />
<br> Now while DRC I saw 2 more errors <br> <img width="660" height="402" alt="Screenshot 2026-12-27 025256" src="https://github.com/user-attachments/assets/c6c44365-4075-492e-98d1-2d5b16a02274" />
<br> So I solved them and this is the fianl look of the PCB <br> <img width="912" height="668" alt="Screenshot 2026-12-27 025413" src="https://github.com/user-attachments/assets/9685ed59-954d-4a5e-b47e-3cd7eecf65a1" />
<br><img width="742" height="506" alt="Screenshot 2026-12-27 025425" src="https://github.com/user-attachments/assets/7c78c28b-1e59-4e39-a2ff-ef4f1c1c4682" />
<br><img width="692" height="602" alt="Screenshot 2026-12-27 030329" src="https://github.com/user-attachments/assets/d6b70a12-a85c-4bb3-9f4b-8a7ae18ad913" />
<br>

## 27th December :- 1.0 hour
### Uploaded it on github and made the BOM
So I uploaded everthing on githib and made the BOM and a proper Readme .
<br> <img width="1516" height="897" alt="image" src="https://github.com/user-attachments/assets/1192e80f-434c-48e4-8ea1-ee504492325b" />
<br>

## Total hours :- 22.0 hours
