// 定義腳位
const int buttonPin = 2;
const int RledPin = 9;
const int GledPin = 10;
const int BledPin = 11;

// 變數
int buttonState = 0;        // 儲存按鈕的當前狀態
int lastButtonState = 0;    // 儲存按鈕的上次狀態
int mode = 0;               // 追蹤目前的閃爍模式 (0: 關閉, 1: 慢, 2: 中, 3: 快)

void setup() {
  // 設定腳位模式
  pinMode(buttonPin, INPUT);
  // RGB LED 腳位設定為 OUTPUT
  pinMode(RledPin, OUTPUT);
  pinMode(GledPin, OUTPUT);
  pinMode(BledPin, OUTPUT);
  
  // 初始狀態為關閉所有燈光
  turnOffAllLights();
}

void loop() {
  // 讀取按鈕狀態
  buttonState = digitalRead(buttonPin);

  // 檢查按鈕是否被按下 (從低電位變為高電位)
  if (buttonState != lastButtonState && buttonState == HIGH) {
    mode++; // 切換到下一個模式
    if (mode > 3) {
      mode = 0; // 循環回到關閉模式
    }
  }

  // 根據 mode 的值來執行不同的閃爍功能
  switch (mode) {
    case 0:
      // 模式 0: 關閉
      turnOffAllLights();
      break;
    case 1:
      // 模式 1: 慢速閃爍 (紅色, 500ms)
      blinkLED(RledPin, 500);
      break;
    case 2:
      // 模式 2: 中速閃爍 (綠色, 200ms)
      blinkLED(GledPin, 200);
      break;
    case 3:
      // 模式 3: 快速閃爍 (藍色, 50ms)
      blinkLED(BledPin, 50);
      break;
  }

  // 更新上次按鈕狀態
  lastButtonState = buttonState;
}

// 關閉所有燈光的輔助函數
void turnOffAllLights() {
  digitalWrite(RledPin, LOW);
  digitalWrite(GledPin, LOW);
  digitalWrite(BledPin, LOW);
}

// 執行單次閃爍的輔助函數 (注意：此函數會阻塞 loop)
void blinkLED(int pin, int delayTime) {
  turnOffAllLights(); // 確保其他顏色關閉
  digitalWrite(pin, HIGH);
  delay(delayTime);
  digitalWrite(pin, LOW);
  delay(delayTime);
}
