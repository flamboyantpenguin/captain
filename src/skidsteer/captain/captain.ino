/* 

  The Captain of a Skid Steered Vehicle

*/


#include "env.h"

void log();
void initLog();

void setupRudders();

void watch();
String setupWatch(); 

void setupRudders() {
  pinMode(L_PACE, OUTPUT);
  pinMode(L_FORE, OUTPUT);
  pinMode(L_BACK, OUTPUT);

  pinMode(R_PACE, OUTPUT);
  pinMode(R_FORE, OUTPUT);
  pinMode(R_BACK, OUTPUT);

  analogWriteRange(PWM_MAX);
}

void setup() {
  initLog();
  log(INFO, "Initialising system");

  setupRudders();
  log(INFO, "Rudders ready!");

  log(INFO, ("The Watch is ready! Mirror: " + setupWatch()).c_str());
}

void loop() {
  watch();
}
