int buttonPin = 7;
int led = 8;

void setup() {
    pinMode(buttonPin, INPUT);
    pinMode(led, OUTPUT);
}

void loop() {
    if (buttonPin == HIGH) {
        digitalWrite(led, HIGH);
    } else {
        digitalWrite(led, LOW);
    }
}