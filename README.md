# HUMAN-PRESENCE-DETECTION-SYSTEM-WITHOUT-CAMERA-
Arduino-based camera-free human presence detection system using PIR, ultrasonic and vibration sensors .
# Human Presence Detection Using Multi-Sensor Fusion

## About the Project

This project focuses on developing a camera-free human presence detection system using Arduino Uno and multiple sensors.

The system uses PIR, ultrasonic, and vibration sensors to monitor activity in its surroundings. Instead of depending on a single sensor, it combines information from multiple sensors and uses time-based decision logic to identify possible human activity and distinguish it from object movement.

The main idea behind this project is to explore how multiple sensors can work together to make presence detection more useful and reliable in different situations.

## Objectives

- To develop a human presence detection system without using a camera.
- To integrate PIR, ultrasonic, and vibration sensors with Arduino Uno.
- To combine sensor readings using time-based decision logic.
- To identify moving and stationary human activity based on sensor inputs.
- To distinguish human-related activity from object movement in the tested conditions.
- To generate an alert using a buzzer when human presence is detected.

## Components Used

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| PIR Sensor (HC-SR501) | Detects infrared changes associated with human movement |
| Ultrasonic Sensor (HC-SR04) | Measures distance and detects changes in nearby objects |
| Vibration Sensor (SW-420) | Detects vibrations and disturbances |
| Buzzer | Provides an alert when human activity is detected |
| Jumper Wires | Hardware connections |
| Breadboard | Circuit assembly |

## Working Principle

The system continuously collects information from the three sensors connected to the Arduino Uno.

1. **PIR Sensor:** Detects changes in infrared radiation caused by movement in its detection area.
2. **Ultrasonic Sensor:** Measures the distance of nearby objects and helps identify changes in distance.
3. **Vibration Sensor:** Detects vibrations or disturbances in the surrounding environment.

The Arduino processes these readings using a time-based decision-making approach. Sensor events are considered within a defined time window to determine the type of activity.

Based on the combination of sensor inputs, the system produces different outputs:

- Moving Human Detected
- Stationary Human Detected
- Moving Object Detected
- Stationary Object Detected
- No Activity

When human activity is identified by the implemented logic, the buzzer is activated as an alert.

## Pin Connections

| Sensor / Component | Arduino Pin |
|---|---|
| PIR Sensor OUT | Digital Pin 2 |
| Ultrasonic TRIG | Digital Pin 3 |
| Ultrasonic ECHO | Digital Pin 4 |
| Vibration Sensor OUT | Digital Pin 5 |
| Buzzer | Digital Pin 6 |

## Technologies Used

- Arduino Uno
- Embedded C/C++ (Arduino programming)
- PIR-based sensing
- Ultrasonic distance measurement
- Vibration sensing
- Multi-sensor integration
- Time-based decision logic

## Project Implementation

The project was implemented using Arduino Uno with the three sensors connected to its digital input pins.

The Arduino program reads the sensor values, tracks the time of sensor activity, processes the distance measurements, and determines the output based on predefined conditions.

The ultrasonic sensor readings are averaged to reduce variations in individual measurements. A buzzer is used to provide an alert when human activity is detected.

## Applications

- Smart security and monitoring systems
- Indoor presence monitoring
- Automated alert systems
- Sensor-based embedded applications
- Human activity monitoring experiments

## Limitations

The system uses predefined sensor thresholds and time-based rules. Its detection performance may vary depending on sensor placement, surrounding movement, environmental conditions, and the sensitivity of individual sensors.

It is an experimental prototype and does not provide guaranteed human identification in every situation.

## Future Improvements

- Improve detection accuracy by tuning sensor thresholds.
- Add an LCD display to show real-time detection results.
- Introduce wireless monitoring using Wi-Fi or Bluetooth.
- Improve the decision logic to handle more environmental conditions.
- Explore additional sensors for better activity classification.

## Project Documentation

The detailed project report is available in the `Documentation` folder.

## Developed As

An Electronics and Communication Engineering (ECE) academic project.

**Project:** Human Presence Detection Using Multi-Sensor Fusion  
**Controller:** Arduino Uno  
**Sensors:** PIR, Ultrasonic and Vibration Sensors
