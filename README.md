# Temperature & Humidity Monitoring System using DHT11 🌡️💧

This project is a simple Arduino-based temperature and humidity monitoring system using a DHT11 sensor. The system displays real-time temperature and humidity values on an LCD screen and provides an alert when the temperature exceeds a predefined threshold.

When the temperature rises above **28°C**, a buzzer is activated to warn the user.

---

## 🔧 Components Used

- Arduino Uno  
- DHT11 Temperature & Humidity Sensor  
- 16x2 LCD Display  
- Buzzer  
- Resistors  
- Breadboard  
- Connecting Wires  
- Power Supply (USB)

---

## ⚙️ Working Principle

1. The DHT11 sensor measures the **ambient temperature and humidity**.
2. Arduino reads the sensor data digitally at regular intervals.
3. The measured temperature and humidity values are displayed on the LCD screen.
4. A **threshold temperature** is set in the code (28°C).
5. If the temperature exceeds the threshold:
   - The buzzer turns ON
6. If the temperature is below the threshold:
   - The buzzer remains OFF
7. The system continuously monitors and updates the values in real time.

---

## 🧠 Key Features

- Real-time temperature and humidity monitoring
- LCD-based live data display
- Audio and visual alert system
- Simple threshold-based control
- Beginner-friendly Arduino project

---

## 📌 Applications

- Home temperature monitoring
- Server room or lab monitoring
- Smart room automation systems
- Educational and learning purposes
- Basic environmental monitoring

---

## 🚀 Future Improvements

- Add WiFi or Bluetooth module for remote monitoring
- Send alerts to mobile devices
- Add fan or relay control for automatic cooling
- Replace DHT11 with DHT22 for better accuracy
- Design a compact PCB for real-world deployment

---

## 🛠️ Project Status

This is a **beginner-level project** developed to understand sensor interfacing, LCD display, and alert mechanisms using Arduino.

---

## 🙋‍♀️ Author

**Anagha J**  
Electronics and Communication Engineering Student  
Exploring Embedded Systems & IoT 🌱
