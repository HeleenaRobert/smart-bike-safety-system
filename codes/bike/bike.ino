#include <LiquidCrystal.h>
#include <SoftwareSerial.h>

// LCD pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);

const int riderFSR = A0;            // Rider seat force sensor
const int pillionFSR = A1;          // Pillion seat force sensor
const int ignitionRelay = 8;        // Controls ignition (via relay)
const int sideStandSwitch = 12;     // Side stand switch (HIGH = up)
const int rfRiderPin = 9;           // RF signal from rider's helmet
const int rfPillionPin = 10;        // RF signal from pillion's helmet

bool riderHelmet = false;
bool pillionHelmet = false;

void setup() {
  lcd.begin(16, 2);
  pinMode(ignitionRelay, OUTPUT);
  pinMode(sideStandSwitch, INPUT_PULLUP);
  pinMode(rfRiderPin, INPUT);
  pinMode(rfPillionPin, INPUT);
  digitalWrite(ignitionRelay, LOW);

  lcd.print("Smart Bike Ready");
  delay(2000);
  lcd.clear();
}

void loop() {
  bool riderSeated = analogRead(riderFSR) > 200;
  bool pillionSeated = analogRead(pillionFSR) > 200;
  bool standUp = digitalRead(sideStandSwitch); // HIGH = up

  // Read RF inputs
  riderHelmet = digitalRead(rfRiderPin);
  pillionHelmet = digitalRead(rfPillionPin);

  lcd.setCursor(0, 0);
  lcd.print("R:");
  lcd.print(riderSeated ? "Y" : "N");
  lcd.print("/");
  lcd.print(riderHelmet ? "Y" : "N");
  lcd.print(" P:");
  lcd.print(pillionSeated ? "Y" : "N");
  lcd.print("/");
  lcd.print(pillionHelmet ? "Y" : "N");

  lcd.setCursor(0, 1);
  lcd.print("Stand:");
  lcd.print(standUp ? "UP  " : "DOWN");

  if (riderSeated && riderHelmet && 
      (!pillionSeated || (pillionSeated && pillionHelmet)) &&
      standUp) {
    digitalWrite(ignitionRelay, HIGH);
    lcd.setCursor(12, 1);
    lcd.print("GO ");
  } else {
    digitalWrite(ignitionRelay, LOW);
    lcd.setCursor(12, 1);
    lcd.print("OFF");
  }

  delay(300);
}
