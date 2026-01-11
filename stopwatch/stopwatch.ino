#include <LiquidCrystal.h>

LiquidCrystal lcd(8, 9, 4, 5, 6, 7);

const int btnPin = A0;

unsigned long startTime = 0;
unsigned long elapsed = 0;
bool running = false;

int readButton() {
  int x = analogRead(btnPin);

  if (x < 50)   return 1; // RIGHT  = START
  if (x < 250)  return 2; // UP
  if (x < 450)  return 3; // DOWN
  if (x < 650)  return 4; // LEFT  = PAUSE
  if (x < 850)  return 5; // SELECT = RESET
  return 0;
}

void setup() {
  lcd.begin(16, 2);
  lcd.print("STOPWATCH");
  lcd.setCursor(0,1);
  lcd.print("Press RIGHT");
}

void loop() {

  int btn = readButton();

  if (btn == 1) {          // START
    if (!running) {
      startTime = millis() - elapsed;
      running = true;
    }
  }

  if (btn == 4) {          // PAUSE
    if (running) {
      elapsed = millis() - startTime;
      running = false;
    }
  }

  if (btn == 5) {          // RESET
    running = false;
    elapsed = 0;
  }

  if (running) {
    elapsed = millis() - startTime;
  }

  unsigned long seconds = elapsed / 1000;
  unsigned long minutes = seconds / 60;
  unsigned long hours   = minutes / 60;

  seconds %= 60;
  minutes %= 60;

  lcd.setCursor(0,0);
  lcd.print("STOPWATCH       ");

  lcd.setCursor(0,1);
  lcd.print(hours); lcd.print(":");
  if (minutes < 10) lcd.print("0");
  lcd.print(minutes); lcd.print(":");
  if (seconds < 10) lcd.print("0");
  lcd.print(seconds);
}
