// 按鈕與 RGB LED 腳位
const int buttonPin = 2;

const int redPin = 3;
const int greenPin = 5;
const int bluePin = 4;

int buttonState = HIGH;
int lastButtonState = HIGH;
int pressCount = 1;   // 開機 = 恆亮模式（白光）

// 共陽極：LOW 亮、HIGH 暗
void setWhite() {
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, LOW);
}

void setOff() {
  digitalWrite(redPin, HIGH);
  digitalWrite(greenPin, HIGH);
  digitalWrite(bluePin, HIGH);
}

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); // 按鈕上拉

  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  setWhite(); // 開機就亮
}

void loop() {
  buttonState = digitalRead(buttonPin);

  // 偵測按鈕（LOW = 按下）
  if (buttonState != lastButtonState && buttonState == LOW) {
    pressCount++;
    if (pressCount > 4) pressCount = 1;
    delay(200);
  }

  switch (pressCount) {
    case 1: // 恆亮（白）
      setWhite();
      break;

    case 2: // 慢閃
      setWhite(); delay(1000);
      setOff();  delay(1000);
      break;

    case 3: // 中閃
      setWhite(); delay(500);
      setOff();  delay(500);
      break;

    case 4: // 快閃
      setWhite(); delay(200);
      setOff();  delay(200);
      break;
  }

  lastButtonState = buttonState;
}
