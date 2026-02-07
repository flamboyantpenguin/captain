/*
  Log
  
  # Codes
  0 - INFO
  1 - WARN(ING)
  2 - CRIT(ICAL)
*/

#include "env.h"

void initLog() {
  Serial.begin(BAUD);
}

void log(const int code, const char* m) {
  switch (code) {
    case INFO:
      Serial.printf("INFO: %s\n", m);
      break;
    case WARN:
      Serial.printf("WARN: %s\n", m);
      break;
    case CRIT:
      Serial.printf("CRIT: %s\n", m);
      break;
    default:
      Serial.printf("????: %s\n", m);
      break;
  }
}