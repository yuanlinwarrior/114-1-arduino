int buttonState = 0;
int ledState = LOW;
int ledcolor = 0;

const int buttonPin = 2;
const int RledPin = 3;
const int GledPin = 4;
const int BledPin = 5;
int ledcolor = 0;

bool ButtonPressed = false;
String currentcolor = "led";
unsigned long previousMillis = 0;
const long interval = 1000;

void setup() {
//initialize the button pin as input
pinMode(buttonPin, INPUT);
initialize LED digital pin as output.
pinMode(RledPin, OUTPUT);
pinMode(GledPin, OUTPUT);
pinMode(BledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
buttonState = digitalRead(buttonPin);
Serial.print("Current Color: ");
Serial.println("currentcolor: ");
if(buttonState == HIGH && ButtonPressed){
  ledcolor = ledcolor + 1;
  ButtonPressed = true;
}
if(buttonState == LOW && ButtonPressed){
  ButtonPressed = false;
}
}

unsigned long currentMillis = millis();
if (currentMillis - previousMillis >= interval){
  previousMillis = currentMillis;
if(ledState == LOW){
ledState == HIGH;
}
else{
  ledState = LOW;
}
}
