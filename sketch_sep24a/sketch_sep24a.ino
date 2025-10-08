void setup() {
  // put your setup code here, to run once:
pinmode(LED_BUILTIN,OUTPUT)
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(LED_BUILTIN,HIGH)
delay(5000)
digitalWrite(LED_BUILTIN,LOW)
delay(1000)
}
