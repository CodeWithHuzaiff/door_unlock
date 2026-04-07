#include <Keypad.h>
#include <Servo.h>

Servo myServo;

// Keypad setup
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

// ⚠️ tumhare wale pins same rakhe
byte rowPins[ROWS] = {5, 4, 3, 2};
byte colPins[COLS] = {9, 8, 7, 6};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// Password
String password = "1234";
String input = "";

int buzzer = 11;

// Security variables
int wrongCount = 0;
bool locked = false;

void setup() {
  myServo.attach(10);
  myServo.write(0);

  pinMode(buzzer, OUTPUT);
  digitalWrite(buzzer, LOW);
}

// 🐢 Slow servo function
void slowMove(int startAngle, int endAngle) {
  if (startAngle < endAngle) {
    for (int pos = startAngle; pos <= endAngle; pos++) {
      myServo.write(pos);
      delay(15);   // value increase = more slow
    }
  } else {
    for (int pos = startAngle; pos >= endAngle; pos--) {
      myServo.write(pos);
      delay(15);
    }
  }
}

void loop() {

  // 🚨 LOCK MODE
  if (locked) {
    lockAlarm();
    delay(30000);   // 30 sec wait
    locked = false;
    wrongCount = 0;
    return;
  }

  char key = keypad.getKey();

  if (key) {

    if (key == '*') {
      input = "";
      return;
    }

    if (key == '#') {
      checkPassword();
      input = "";
      return;
    }

    input += key;
  }
}

void checkPassword() {
  if (input == password) {
    wrongCount = 0;
    openDoor();
  } else {
    wrongCount++;
    wrongBeep();

    if (wrongCount >= 3) {
      locked = true;
    }
  }
}

void openDoor() {
  slowMove(0, 90);   // धीरे open
  delay(5000);
  slowMove(90, 0);   // धीरे close
}

// 🔊 Normal wrong beep
void wrongBeep() {
  for (int i = 0; i < 2; i++) {
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);
    delay(200);
  }
}

// 🚨 Lock alarm
void lockAlarm() {
  for (int i = 0; i < 50; i++) {
    digitalWrite(buzzer, HIGH);
    delay(100);
    digitalWrite(buzzer, LOW);
    delay(100);
  }
}
