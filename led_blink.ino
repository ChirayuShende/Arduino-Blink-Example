int a = 13;

void setup() {
  pinMode(a, OUTPUT);
}

void loop() {
  blink(a);
}

void blink(int pin) {
  digitalWrite(pin, HIGH);
  delay(1000);
  digitalWrite(pin, LOW);
  delay(1000);
}
