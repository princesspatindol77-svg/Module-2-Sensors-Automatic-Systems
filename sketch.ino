const int POT = A0;
const int LED = 9;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  int value = analogRead(POT);
  int brightness = map(value, 0, 1023, 0, 255);

  analogWrite(LED, brightness);
  delay(20);
}