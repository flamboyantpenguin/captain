#include "env.h"

void setRudder(int speed, const int direction) {
  int fore, back, pacer;
  speed = constrain(speed, -100, 100);
  const int pwm = map(abs(speed), 0, 100, 0, PWM_MAX);

  if (direction) {
    pacer = R_PACE;
    back = R_BACK;
    fore = R_FORE;
  } else {
    pacer = L_PACE;
    back = L_BACK;
    fore = L_FORE;
  }

  if (speed > 5) {
    digitalWrite(fore, HIGH);
    digitalWrite(back, LOW);
  } else if (speed < 5) {
    digitalWrite(fore, LOW);
    digitalWrite(back, HIGH);
  } else {
    digitalWrite(fore, LOW);
    digitalWrite(back, LOW);
  }

  analogWrite(pacer, pwm);
  char buf[64];
  sprintf(buf, "%d %d %d", speed, direction, pwm);
}