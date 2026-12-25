Hospital Gas Leakage Monitoring System

This project monitors gas leakage in a hospital on 2 floors using Arduino and gas sensors. If gas leakage is detected, it alerts with buzzer and LED.

Components Used
- Arduino UNO
- Gas Sensor x 2 (MQ-2 / MQ-135)
- Buzzer
- LED x 2 (Red)
- Potentiometer x 2 (for gas value simulation in Wokwi)

How It Works
1. Gas sensors continuously check gas value on Floor 1 and Floor 2.
2. If gas value is >= 300, gas level is OK.
3. If gas value is < 300, LED will ON and it shows "NEED ATTENTION" in Serial Monitor.
4. If leakage is detected on any floor, buzzer will ON and it shows which floor is in danger.
5. If both floors are safe, it shows "BOTH FLOORS ARE SAFE".

Files
Sketch.ino - Main Arduino code

Simulation
This project is simulated in Wokwi.
