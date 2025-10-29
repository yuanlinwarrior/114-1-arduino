#include <Arduino_BuiltIn.h>

const int buttonPin = 2;
const int RledPin = 3;
const int GledPin = 4;
const int BledPin = 5;

int mood = 10; // 初始為中性（10分）
const int maxMood = 20;
const int minMood = 0;

int buttonState = 0;
bool buttonPressed = false;
unsigned long lastPressTime = 0;
unsigned long lastReduceTime = 0;

const unsigned long unTouchInterval = 5000;  // 5秒內沒按壓
const unsigned long reduceInterval = 1000;   // 每秒扣1分

void showLEDState(int mood);

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(RledPin, OUTPUT);
  pinMode(GledPin, OUTPUT);
  pinMode(BledPin, OUTPUT);

  showLEDState(mood);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  // 若按鈕被按下，心情+1
  if (buttonState == HIGH && !buttonPressed) {
    mood++;
    if (mood > maxMood) mood = maxMood;
    lastPressTime = millis();
    buttonPressed = true;
  }

  // 放開按鈕後才允許下一次計數
  if (buttonState == LOW && buttonPressed) {
    buttonPressed = false;
  }

  unsigned long currentTime = millis();

  // 超過5秒未按 → 每秒扣1分
  if (currentTime - lastPressTime > unTouchInterval) {
    if (currentTime - lastReduceTime >= reduceInterval) {
      mood--;
      if (mood < minMood) mood = minMood;
      lastReduceTime = currentTime;
    }
  }

  showLEDState(mood);
}

// 顯示顏色狀態：紅(0) → 黃(10) → 綠(15) → 藍(20)
void showLEDState(int mood) {
  int Rvalue = 0;
  int Gvalue = 0;
  int Bvalue = 0;

  if (mood <= 10) {
    // 紅 → 黃（紅255固定，綠從0→255）
    Rvalue = 255;
    Gvalue = map(mood, 0, 10, 0, 255);
    Bvalue = 0;
  } 
  else if (mood <= 15) {
    // 黃 → 綠（紅從255→0，綠維持255）
    Rvalue = map(mood, 10, 15, 255, 0);
    Gvalue = 255;
    Bvalue = 0;
  } 
  else {
    // 綠 → 藍（綠從255→0，藍從0→255）
    Rvalue = 0;
    Gvalue = map(mood, 15, 20, 255, 0);
    Bvalue = map(mood, 15, 20, 0, 255);
  }

  analogWrite(RledPin, Rvalue);
  analogWrite(GledPin, Gvalue);
  analogWrite(BledPin, Bvalue);
}
