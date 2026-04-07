# 🔐 Arduino Password-Based Door Lock System

This project is a secure door locking system using an Arduino, keypad, servo motor, and buzzer. The door unlocks only when the correct password is entered, and triggers an alarm after multiple wrong attempts.

---

## 📌 Features
- Password-protected door access
- Smooth (slow) servo-based door movement
- Buzzer feedback for wrong attempts
- Security lock after 3 incorrect passwords
- Automatic reset after lock duration

---

## 🧠 How It Works
1. User enters password using keypad  
2. Press `#` to submit  
3. If password is correct:
   - Servo rotates → door opens  
   - After 5 seconds → door closes  
4. If password is wrong:
   - Buzzer beeps  
5. After 3 wrong attempts:
   - System enters **lock mode**
   - Alarm sounds for 30 seconds  

---

## ⚙️ Components Required
- Arduino Uno
- 4x4 Matrix Keypad
- Servo Motor (SG90 or similar)
- Buzzer
- Jumper wires
- Breadboard (optional)

---

## 🔌 Circuit Connections

### 🔹 Keypad
| Keypad Pin | Arduino Pin |
|-----------|------------|
| Row 1     | 5          |
| Row 2     | 4          |
| Row 3     | 3          |
| Row 4     | 2          |
| Col 1     | 9          |
| Col 2     | 8          |
| Col 3     | 7          |
| Col 4     | 6          |

### 🔹 Other Components
| Component | Arduino Pin |
|----------|------------|
| Servo    | 10         |
| Buzzer   | 11         |

---

## 🔑 Default Password
1234

 How to Run
	1.	Open code in Arduino IDE
	2.	Connect Arduino to your computer
	3.	Select:
	•	Board: Arduino Uno
	•	Correct Port
	4.	Upload the code
	5.	Enter password using keypad

⸻

🔊 Alerts & Security
	•	❌ Wrong password → 2 short beeps
	•	🚨 3 wrong attempts → Lock mode activated
	•	🔔 Alarm runs for 30 seconds
	•	🔓 System resets automatically

⸻

🐢 Smooth Door Movement

The servo opens and closes slowly for realistic motion:
delay(15); // increase for slower movement


⸻

💡 Future Improvements
	•	Add LCD display for feedback
	•	Use fingerprint sensor instead of keypad
	•	Add mobile app control (Bluetooth/WiFi)
	•	Store password in EEPROM

⸻

👨‍💻 Author

Mohd Huzaif

⸻

⭐ Support

If you like this project, give it a ⭐ on GitHub!
