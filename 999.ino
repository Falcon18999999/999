int LEDpins[4] = {43, 44, 45, 46};
int buttonPins[4] = {2, 3, 4, 5};

int buttonStates[4] = {0, 0, 0, 0};
int lastButtonStates[4] = {0, 0, 0, 0};
bool ledStates[4] = {false, false, false, false};

void setup() {
for(int i = 0; i < 4; i++) {
pinMode(LEDpins[i], OUTPUT);
pinMode(buttonPins[i], INPUT_PULLUP);
}
}

void loop() {
for(int i = 0; i < 4; i++) {
buttonStates[i] = digitalRead(buttonPins[i]);

if(buttonStates[i] == LOW && lastButtonStates[i] == HIGH) {
ledStates[i] = !ledStates[i];
digitalWrite(LEDpins[i], ledStates[i] ? HIGH : LOW);
}

lastButtonStates[i] = buttonStates[i];
}
}