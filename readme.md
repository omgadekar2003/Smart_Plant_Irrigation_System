# 🌱 Automatic Plant Irrigation System using Arduino

An automated plant watering system built using **Arduino UNO**, **Soil Moisture Sensor**, **Relay Module**, and a **Water Pump powered by 9V Battery**.

This system automatically waters plants when the soil becomes dry and stops when sufficient moisture is detected.

---

## 📌 Project Overview

This project is designed to automate irrigation based on real-time soil moisture conditions.

When the soil moisture level drops below a defined threshold (30%), the system activates a water pump through a relay module. Once the soil becomes sufficiently moist, the pump automatically turns off.

This helps in:

* 💧 Saving water
* 🌿 Preventing overwatering
* 🤖 Reducing manual effort
* 🌍 Promoting smart agriculture practices

---

## 🧩 Components Used

* Arduino UNO
* Soil Moisture Sensor
* 5V Relay Module
* Mini Water Pump
* 9V Battery
* Breadboard
* Jumper Wires

---

## 🔌 Circuit Connections

### 1️⃣ Soil Moisture Sensor

| Sensor Pin | Arduino Connection |
| ---------- | ------------------ |
| VCC        | 5V                 |
| GND        | GND                |
| SIG        | A0                 |

---

### 2️⃣ Relay Module (Control Side)

| Relay Pin | Arduino Connection |
| --------- | ------------------ |
| VCC       | 5V                 |
| GND       | GND                |
| IN        | Digital Pin 7      |

---

### 3️⃣ Pump & 9V Battery (Power Side)

* 9V Battery (+) → Relay **COM**
* Relay **NO** → Pump Positive
* Pump Negative → 9V Battery (-)

When the relay is activated, COM connects to NO and supplies power to the pump.

---

## ⚙️ Working Principle

1. The soil moisture sensor reads the soil condition.
2. Arduino receives analog values (0–1023).
3. Values are converted into percentage (0–100%).
4. If moisture ≤ 30% → Pump turns ON.
5. If moisture > 30% → Pump turns OFF.

The threshold value can be adjusted as required.

---

## 📊 Moisture Mapping Logic

* Raw Sensor Range: **0 – 1023**
* Converted to Percentage: **0% – 100%**
* Threshold: **30%**

You can modify the threshold value depending on plant requirements.

---

## 🌍 Applications

* Home Gardening
* Smart Agriculture
* Greenhouse Automation
* Water Conservation Projects
* IoT-Based Farming Systems

---

## 🚀 Future Improvements

* Add LCD display for real-time moisture display
* Integrate ESP8266 for IoT monitoring
* Add temperature and humidity sensor
* Solar-powered irrigation system
* Mobile app integration

---

## 🏁 Conclusion

This Automatic Plant Irrigation System demonstrates a simple yet effective automation solution using Arduino. It ensures plants receive water only when needed, reducing waste and improving plant health.

---

## 📜 License

This project is open-source and free to use for educational purposes.
