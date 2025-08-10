# 🚨 Smart Bike Safety System

![banner](assets/banner.png)

![Status](https://img.shields.io/badge/status-Completed-brightgreen)
![License](https://img.shields.io/badge/license-CC--BY--NC--ND%204.0-blue)
![Built](https://img.shields.io/badge/built%20on-Arduino%20Uno-blue)
![Author](https://img.shields.io/badge/author-Heleena%20Robert-purple)

---

## 🧠 Project Overview

The **Smart Bike Safety System** is a dual-unit embedded project designed to ensure that a rider is wearing a helmet, is properly seated, and has retracted the side stand before ignition. The helmet communicates with the bike via RF, while the seat and side stand are locally monitored.

This award-winning project emphasizes **safety compliance** and **smart enforcement** before ignition is allowed.

---

### ⚙️ Features

- ✅ Helmet Detection (RF TX/RX)
- ✅ Seat Pressure Monitoring
- ✅ Side Stand Detection
- ✅ Ignition Relay Control
- ✅ LCD Display Feedback

---

### 🧩 How It Works

Each condition must be satisfied to start the bike:

1. **Helmet** is detected via RF (wireless link from helmet to bike)
2. **Seat Pressure Sensor** confirms rider is seated
3. **Side Stand Switch** confirms the stand is retracted

If any condition fails, ignition is **blocked**.

---

### 🔌 Wiring Setup (Bike Unit)

| Component         | Pin             | Description                  |
|------------------|------------------|------------------------------|
| Seat Sensor       | A1              | Analog seat pressure sensor  |
| Helmet RX         | 11              | Digital pin for RF Receiver  |
| Relay Module      | 3               | Controls bike ignition       |
| Side Stand Switch | A2              | Digital input (LOW = up)     |
| LCD SDA/SCL       | A4 / A5         | I2C interface                |

---

## 📊 Flowcharts

### Helmet Unit Logic

![Helmet Flowchart](assets/helmet_flowchart.png)

### Bike Unit Logic

![Bike Flowchart](assets/bike_flowchart.png)

### 🧠 Full System Workflow

![Full Unit](assets/system_flowchart.png)|

---

### 📁 Folder Structure

```Structure
smart-bike-safety-system/
│
├── codes/
│   ├── helmet/
│   │   └──helmet.ino
│   └── bike/
│       └──bike.ino
│
├── assets/
│   ├── banner.png
│   ├── helmet_flowchart.png
│   ├── bike_flowchart.png
│   ├── system_flowchart.png
│   ├── visual.png
│   ├── test_1.jpg
│   ├── test_2.jpg
│   └── display.jpg
│
├── docs/
│   ├── Smart Bike System.pdf
│   └── explanation.md
│
├── LICENSE
├── README.md
├── .gitignore
└── requirements.txt
```

---

### 🚀 How to Upload & Run

1. Open the appropriate `.ino` file in Arduino IDE.
2. Select **Board**: Arduino Uno  
3. Select **Port**: your COM port  
4. Upload:
   - `helmet.ino` → to helmet-mounted board (RF transmitter setup)
   - `bike.ino` → to bike-mounted Uno (with LCD, relay, sensors)
5. Power both units and observe behavior on LCD / ignition system.

---

### 🔍 Visual Examples

![Visual Diagram](assets/visual.png)

![AI Generated](https://img.shields.io/badge/AI%20Generated-%23CC5500?style=flat&logoColor=black&labelColor=CC5500&color=CC5500)

---

## 🔧 Real-World Build

*Project testing images* -
***From Code to Circuit - See the magic work***

|     **Checking Connectivity**        |            **Helmet Setup**          |
|--------------------------------------|--------------------------------------|
| ![Checking Connectivity](assets/test_1.jpg) | ![Helmet Setup](assets/test_2.jpg) |

![Built on Real Bike and Helmet](https://img.shields.io/badge/Built_On-Real_Bike_&_Helmet-blue?style=for-the-badge&logo=arduino)

---

## 🏅 Acknowledgements

This project has received recognition in:

- 🥇 **Winner of Ideathon-Hackathon 2017-2018**

![Display](assets/display.jpg)

---

### 📜 License

© 2025 Heleena Robert  
This project is licensed under the **Creative Commons Attribution-NonCommercial-NoDerivatives 4.0 International License**.  
[View License →](https://creativecommons.org/licenses/by-nc-nd/4.0/)

---

### ✨ Author

Designed and Developed by [Heleena Robert](https://github.com/HeleenaRobert)

Embedded Systems | Computer Vision | Robotics | AI |

*This project was originally built in 2018 and continues to inspire smarter mobility.*
