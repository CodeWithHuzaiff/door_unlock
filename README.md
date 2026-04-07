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
