const int pushBotton = 2;
const int ledPin = 3;


int bottonState = 0;

void setup() {
  // put your setup code here, to run once:
pinMode(ledPin, OUTPUT);
pinMode(pushBotton, INPUT);
}

void loop() {
  bottonState= digitalWrite(pushBotton);
if(bottonState == HIGH)
digitalWrite(ledPin, LOW);
else{
  digitalWrite(ledPin, HIGH);
  }
}