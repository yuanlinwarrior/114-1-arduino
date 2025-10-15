const int buttonPin = 2; // the number of the pushbu
const int RledPin = 3; // the number of the R pin
const int GledPin = 4; // the number of the G pin
const int BledPin = 5; // the number of the B pin

int buttonState = 0; // variable for reading the pus
int ledcolor = 0; // color Counter

bool ButtonPressed = false;
String currentcolor="led";

void setup() {
// initialize the LED pin as an output:
pinMode(RledPin, OUTPUT);
pinMode(GledPin, OUTPUT);
pinMode(BledPin, OUTPUT);
// initialize the pushbutton pin as an input:
pinMode(buttonPin, INPUT);
Serial.begin(9600);
}

void loop() {
// read the state of the pushbutton value:
buttonState = digitalRead(buttonPin);
Serial.print("Current Color: ");
Serial.println(currentcolor);
if(buttonState == HIGH && !ButtonPressed) {
ledcolor = ledcolor + 1;
ButtonPressed = true;
// delay (100) ;
}
if(buttonState == LOW && ButtonPressed){
ButtonPressed = false;
}
if(ledcolor == 0){
  currentcolor="LED off";
  digitalWrite(RledPin,HIGH);
  digitalWrite(GledPin,HIGH);
  digitalWrite(BledPin,HIGH);
}
else if(ledcolor == 1){
  currentcolor="Red";
  digitalWrite(RledPin,LOW);
  digitalWrite(GledPin,HIGH);
  digitalWrite(BledPin,HIGH);
}
else if(ledcolor == 2){
  currentcolor="Green";
  digitalWrite(RledPin,HIGH);
  digitalWrite(GledPin,LOW);
  digitalWrite(BledPin,HIGH);
}
else if(ledcolor == 3){
  currentcolor="Blue";
  digitalWrite(RledPin,HIGH);
  digitalWrite(GledPin,HIGH);
  digitalWrite(BledPin,LOW);
}
else if(ledcolor == 4){
  currentcolor="Yellow";
  digitalWrite(RledPin,LOW);
  digitalWrite(GledPin,LOW);
  digitalWrite(BledPin,HIGH);
}
else if(ledcolor == 5){
  currentcolor="Purple";
  digitalWrite(RledPin,LOW);
  digitalWrite(GledPin,HIGH);
  digitalWrite(BledPin,LOW);
}
else if(ledcolor == 6){
  currentcolor="Cyan";
  digitalWrite(RledPin,HIGH);
  digitalWrite(GledPin,LOW);
  digitalWrite(BledPin,LOW);
}
else if(ledcolor == 7){
  currentcolor="White";
  digitalWrite(RledPin,LOW);
  digitalWrite(GledPin,LOW);
  digitalWrite(BledPin,LOW);
}
else if(ledcolor == 8){
  ledcolor = 0;
}
}