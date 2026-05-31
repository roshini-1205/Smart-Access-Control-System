// SMART ACCESS CONTROL SYSTEM (Advanced Lock)

const int b1 = 2;
const int b2 = 3;
const int b3 = 4;
const int b4 = 5;

const int greenLED = 10;
const int redLED = 11;
const int buzzer = 9;

// Password setup (change if needed)
int password[] = {1, 2, 3, 1};
int input[4];

int index = 0;
int attempts = 0;

void setup() {
  Serial.begin(9600);

  pinMode(b1, INPUT_PULLUP);
  pinMode(b2, INPUT_PULLUP);
  pinMode(b3, INPUT_PULLUP);
  pinMode(b4, INPUT_PULLUP);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  digitalWrite(redLED, HIGH);   // Locked state
  digitalWrite(greenLED, LOW);
}

void loop() {

  // 🔴 Lockout after 3 attempts
  if (attempts >= 3) {
    Serial.println("SYSTEM LOCKED");

    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    tone(buzzer, 1000);
    delay(3000);
    noTone(buzzer);

    delay(20000); // 20 sec lock

    attempts = 0;
    index = 0;
    return;
  }

  // Button reading
  if (digitalRead(b1) == LOW) checkInput(1);
  if (digitalRead(b2) == LOW) checkInput(2);
  if (digitalRead(b3) == LOW) checkInput(3);
  if (digitalRead(b4) == LOW) checkInput(4);
}

void checkInput(int value) {
  delay(250); // debounce

  Serial.print("Button pressed: ");
  Serial.println(value);

  input[index] = value;
  index++;

  if (index == 4) {
    if (isCorrect()) {
      accessGranted();
    } else {
      accessDenied();
    }
    index = 0;
  }
}

bool isCorrect() {
  for (int i = 0; i < 4; i++) {
    if (input[i] != password[i]) return false;
  }
  return true;
}

void accessGranted() {
  Serial.println("ACCESS GRANTED");

  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, HIGH);

  tone(buzzer, 2000, 200);
  delay(3000);

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, HIGH);

  index = 0;
}

void accessDenied() {
  attempts++;

  Serial.println("ACCESS DENIED");

  digitalWrite(redLED, HIGH);

  tone(buzzer, 500, 1000);
  delay(1000);
}