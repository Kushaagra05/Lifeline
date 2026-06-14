const int GREEN_LED = 13;
const int YELLOW_LED = 25;
const int RED_LED = 26;
const int BLUE_LED = 27;

const int SPEAKER_PIN = 14;

void allOff() {
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BLUE_LED, LOW);
}

void playAudio() {
  digitalWrite(SPEAKER_PIN, HIGH);
  delay(500);
  digitalWrite(SPEAKER_PIN, LOW);
}

void setup() {

  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BLUE_LED, OUTPUT);

  pinMode(SPEAKER_PIN, OUTPUT);

  Serial.begin(115200);

  allOff();

  digitalWrite(GREEN_LED, HIGH);
}

void loop() {

  if (Serial.available()) {

    String command = Serial.readStringUntil('\n');
    command.trim();

    allOff();

    if (command == "FLOOD") {

      digitalWrite(YELLOW_LED, HIGH);
      playAudio();
    }

    else if (command == "BRIDGE") {

      digitalWrite(BLUE_LED, HIGH);
      playAudio();
    }

    else if (command == "SUPPLY") {

      digitalWrite(RED_LED, HIGH);
      playAudio();
    }

    else if (command == "NORMAL") {

      digitalWrite(GREEN_LED, HIGH);
    }
  }
}