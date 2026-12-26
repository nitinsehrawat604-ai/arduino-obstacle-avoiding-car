// --- Ultrasonic Sensor Pins ---
const int trigPin = 9;
const int echoPin = 10;

// --- Motor Driver (L298N) Pins ---
// Left Motor
const int motorLeft1 = 2;
const int motorLeft2 = 3;
// Right Motor
const int motorRight1 = 4;
const int motorRight2 = 5;

void setup() {
  // Sensor pins setup
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Motor pins setup
  pinMode(motorLeft1, OUTPUT);
  pinMode(motorLeft2, OUTPUT);
  pinMode(motorRight1, OUTPUT);
  pinMode(motorRight2, OUTPUT);

  Serial.begin(9600); // Distance dekhne ke liye
}

void loop() {
  int distance = getDistance(); // Aage ki doori check karo
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 20 && distance > 0) {
    // Agar 20 cm ke andar koi cheez aa jaye:
    stopCar();
    delay(300);

    moveBackward(); // Thoda peeche jao
    delay(400);

    turnRight(); // Right ghoom jao
    delay(500);
  } else {
    // Raasta saaf hai, seedhe chalo
    moveForward();
  }

  delay(50);
}

// --- Distance napne ka function ---
int getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2; // Time ko cm mein badla
  return distance;
}

// --- Car chalane ke functions ---
void moveForward() {
  digitalWrite(motorLeft1, HIGH);
  digitalWrite(motorLeft2, LOW);
  digitalWrite(motorRight1, HIGH);
  digitalWrite(motorRight2, LOW);
}

void moveBackward() {
  digitalWrite(motorLeft1, LOW);
  digitalWrite(motorLeft2, HIGH);
  digitalWrite(motorRight1, LOW);
  digitalWrite(motorRight2, HIGH);
}

void turnRight() {
  digitalWrite(motorLeft1, HIGH);
  digitalWrite(motorLeft2, LOW);
  digitalWrite(motorRight1, LOW);
  digitalWrite(motorRight2, HIGH);
}

void stopCar() {
  digitalWrite(motorLeft1, LOW);
  digitalWrite(motorLeft2, LOW);
  digitalWrite(motorRight1, LOW);
  digitalWrite(motorRight2, LOW);
}
