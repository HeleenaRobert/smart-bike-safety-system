const int helmetFSR = A0;       // Force sensor inside helmet
const int rfTransmitter = 9;    // RF transmitter pin

void setup() {
  pinMode(rfTransmitter, OUTPUT);
}

void loop() {
  int pressure = analogRead(helmetFSR);

  if (pressure > 200) { // Adjust threshold based on actual sensor reading
    digitalWrite(rfTransmitter, HIGH); // Helmet worn → send HIGH
  } else {
    digitalWrite(rfTransmitter, LOW);  // Helmet not worn
  }

  delay(200);
}

