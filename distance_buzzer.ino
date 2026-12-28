#include "SR04.h"
#include "pitches.h"

#define TRIG_PIN 18
#define ECHO_PIN 19

int BUZZ_PIN = 12;
int duration = 1000;
long distance; //will store measured distance in cm!!

SR04 sr04 = SR04(ECHO_PIN, TRIG_PIN);

void setup() {
  pinMode(BUZZ_PIN, OUTPUT);
  Serial.begin(115200);
  delay(1000);
}

void loop() {
  noTone(BUZZ_PIN);
  delay(100);

  distance = sr04.Distance();
  if (distance < 15) {
    tone(BUZZ_PIN, NOTE_C5, duration);
  } else if (distance < 25) {
    tone(BUZZ_PIN, NOTE_C6, duration);
  } else if (distance < 35) {
    tone(BUZZ_PIN, NOTE_C7, duration);
  } else {
    noTone(BUZZ_PIN);
  }

  delay(100);
}
