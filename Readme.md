# 🌦️ ESP32 Smart Weather Station

## 📌 Project Overview

The ESP32 Smart Weather Station is an IoT-based environmental monitoring system that measures temperature in real time using a DS18B20 temperature sensor and displays the data on an OLED screen. The system also provides an alert through a buzzer when the temperature exceeds a predefined threshold.

This project introduces ESP32 programming, OLED display interfacing, digital temperature sensing, and basic IoT concepts.

---

## 🎯 Objectives

- Monitor real-time temperature using ESP32.
- Display temperature readings on an OLED screen.
- Generate alerts when temperature exceeds safe limits.
- Learn OneWire communication protocol.
- Explore ESP32-based embedded and IoT applications.

---

## 🛠 Components Used

- ESP32 DevKit V1
- DS18B20 Temperature Sensor
- SSD1306 OLED Display (128×64)
- Piezo Buzzer
- 4.7kΩ Resistor
- Jumper Wires

---

## ⚙️ Working Principle

The DS18B20 sensor continuously measures ambient temperature and sends the data to the ESP32 using the OneWire communication protocol.

The ESP32 processes the temperature data and displays it on the OLED screen.

When the temperature exceeds the threshold value (35°C), the buzzer activates to alert the user.

---

## 🔌 Connections

### DS18B20 Temperature Sensor

| DS18B20 Pin | ESP32 Pin |
|------------|-----------|
| Left Pin (GND) | GND |
| Middle Pin (DATA) | GPIO 13 |
| Right Pin (VCC) | 3.3V |

### Pull-Up Resistor

| Resistor | Connection |
|-----------|------------|
| 4.7kΩ | Between GPIO13 and 3.3V |

---

### OLED Display (SSD1306)

| OLED Pin | ESP32 Pin |
|----------|-----------|
| VCC | 3.3V |
| GND | GND |
| SDA | GPIO21 |
| SCL | GPIO22 |

---

### Buzzer

| Buzzer Pin | ESP32 Pin |
|------------|-----------|
| Positive (+) | GPIO18 |
| Negative (-) | GND |

---

## 🚀 Features

- Real-Time Temperature Monitoring
- OLED Display Interface
- High Temperature Alert System
- ESP32-Based IoT Platform
- Digital Temperature Sensor Integration
- Low Power Consumption
- Compact Design

---

## 🖥 OLED Display Output

### Normal Condition

```text
SMART WEATHER
------------------
Temp: 28.5 C

Status: NORMAL
```

### High Temperature Alert

```text
SMART WEATHER
------------------
Temp: 38.2 C

HOT ALERT!
```

The buzzer automatically activates when the temperature exceeds 35°C.

---

## 🌍 Applications

- Smart Homes
- Environmental Monitoring
- Weather Observation Systems
- Industrial Temperature Monitoring
- Smart Agriculture
- IoT Learning Projects
- Embedded Systems Training

---

## ✅ Advantages

- Accurate Temperature Measurement
- Real-Time Monitoring
- Easy to Build
- Low Cost
- Expandable Design
- Industry-Relevant ESP32 Platform

---

## 🔄 System Flow

1. DS18B20 measures temperature.
2. ESP32 reads sensor data.
3. OLED displays current temperature.
4. ESP32 checks threshold value.
5. If temperature > 35°C:
   - Display HOT ALERT.
   - Activate buzzer.
6. If temperature ≤ 35°C:
   - Display NORMAL status.
7. Repeat continuously.

---

## 📈 Learning Outcomes

- ESP32 Programming
- OLED Display Interfacing
- DS18B20 Sensor Interfacing
- OneWire Communication Protocol
- Embedded Systems Development
- IoT Project Design
- Real-Time Monitoring Systems

---

## 🔮 Future Enhancements

- Humidity Monitoring
- Wi-Fi Weather Dashboard
- Mobile App Integration
- Cloud Data Logging
- MQTT Communication
- Web-Based Monitoring System
- Weather Forecast Integration

---

## 👨‍💻 Author

**VARANASI MANAS**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 19 of 45 – ESP32 Smart Weather Station**

*One Project Every Day | Learning • Building • Innovating • Growing*