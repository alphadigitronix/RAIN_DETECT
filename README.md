# 🌧️ Rain Detection & Alert System

## 📌 Abstract

The Rain Detection & Alert System is an Arduino-based project designed to detect rainfall and provide an immediate visual and audible alert.

A rain sensor module is used to detect the presence of water on its sensing surface. When rain is detected, the Arduino activates an LED and buzzer to indicate the presence of rainfall. When no rain is detected, both the LED and buzzer remain OFF.

The system provides a simple, low-cost solution for rain detection and can be extended for applications such as automatic windows, clothesline protection, agricultural monitoring, and weather alert systems.

---

## 🎯 Objectives

- Detect the presence of rainfall.
- Provide a visual indication using an LED.
- Provide an audible alert using a buzzer.
- Automatically respond to rain conditions.
- Develop a simple and low-cost rain detection system.

---

## 🧰 Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| Rain Sensor Module | 1 |
| LED | 1 |
| 220 Ω Resistor | 1 |
| Buzzer | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |

---

## 🔌 Circuit Connections

### 🌧️ Rain Sensor Module → Arduino Uno

| Rain Sensor Pin | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| DO | D2 |

### 💡 LED → Arduino Uno

| LED Pin | Arduino Uno |
|---|---|
| Anode (+) | D7 through 220 Ω resistor |
| Cathode (−) | GND |

### 🔊 Buzzer → Arduino Uno

| Buzzer Pin | Arduino Uno |
|---|---|
| Positive (+) | D8 |
| Negative (−) | GND |

---
##CIRKIT SIMULATION[https://app.cirkitdesigner.com/project/e0438665-cda3-4667-b025-a4bcbf1edec2]

## ⚙️ Working Principle

1. The rain sensor continuously monitors its sensing surface.
2. When water or rain reaches the sensor, its digital output changes state.
3. Arduino reads the digital output through pin D2.
4. When rain is detected, Arduino turns ON the LED.
5. The buzzer is also activated to provide an audible alert.
6. When the rain stops, the LED and buzzer are turned OFF.
7. The system continuously monitors the sensor.

---

## 🔄 System Logic

```text
             START
               │
               ▼
       Read Rain Sensor
               │
               ▼
         Rain Detected?
          /          \
        YES           NO
         │             │
         ▼             ▼
      LED ON         LED OFF
         │             │
         ▼             ▼
    Buzzer ON       Buzzer OFF
         │             │
         └──────┬──────┘
                │
                ▼
        Continue Monitoring
