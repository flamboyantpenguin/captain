#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <WebSocketsServer.h>

// helm
#define PORT 0
#define L_PACE D5
#define L_FORE D1
#define L_BACK D2

#define R_PACE D6
#define R_FORE D7
#define R_BACK D4
#define STARBOARD 1

#define PWM_MAX 1023

// log

#define INFO 0
#define WARN 1
#define CRIT 2

#define BAUD 115200