int pin = 19;

void setup() {
  pinMode(pin, OUTPUT);

}

void loop() {
  int ms_delay = 1;
  while(ms_delay < 334) {
    lightFlash(ms_delay);
    delay(5);
    ms_delay = ms_delay + 1;
  }
  while(ms_delay > 0) {
    lightFlash(ms_delay);
    delay(5);
    ms_delay = ms_delay - 1;
  }

}

void lightFlash(int m_delay) {
  digitalWrite(pin, HIGH);
  delayMicroseconds(m_delay);
  digitalWrite(pin, LOW);
  delayMicroseconds(m_delay);
}