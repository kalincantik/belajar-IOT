#define LED 2
#define BUTTON 18

bool ledState = false;
bool lastButtonState = HIGH;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  bool buttonState = digitalRead(BUTTON);

  if (buttonState == LOW && lastButtonState == HIGH) {
    ledState = !ledState;
    digitalWrite(LED, ledState);
    delay(50);
  }

  lastButtonState = buttonState;
}