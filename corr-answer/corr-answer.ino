int pin = 19;

void setup() {
  pinMode(pin, OUTPUT);
  Serial.begin(9600);

}

void loop() {
  Serial.println("Enter data: ");
  while (Serial.available() == 0) {}
  String teststr = Serial.readString();
  teststr.trim();
  if (teststr == "red" || teststr == "green" || teststr == "blue") {
    digitalWrite(pin, HIGH);
    delay(100);
    digitalWrite(pin, LOW);
    Serial.println("A primary colour");
  } else {
    for(int i = 0; i < 2; i++) {
      digitalWrite(pin, HIGH);
      delay(100);
      digitalWrite(pin, LOW);
      delay(100);
    }
    Serial.println("Something else");
  }
}

void lightFlash(int m_delay) {
  digitalWrite(pin, HIGH);
  delayMicroseconds(m_delay);
  digitalWrite(pin, LOW);
  delayMicroseconds(m_delay);
}