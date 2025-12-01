int buzzerPin = 7;

void setup() {
    pinMode(buzzerPin, OUTPUT);
}

void loop() {
    tone(buzzerPin, 261, 5000);
}

/*
    this is going to have the piezo play an off middle c for five seconds before disappearing forever
*/