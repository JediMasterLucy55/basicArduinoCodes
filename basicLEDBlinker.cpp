int ledPin = 7;

void setup() {
    pinMode(ledPin, OUTPUT);
}

void loop() {
    digitalWrite(ledPin, HIGH);
    delay(1000);
    digitalWrite(ledPin, LOW);
    delay(1000);
}

// this is arduino's "Hello World!"
/*
    this is the most basic excercise
    all it does is make the led in whatever pin (in this case 7 bc I like pin 7) blink every second
    yes I know it says delay(1000) the delay is in milliseconds
*/