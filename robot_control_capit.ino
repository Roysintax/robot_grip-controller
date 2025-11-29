/*
   -- KRTMI --
   
   This source code of graphical user interface 
   has been generated automatically by RemoteXY editor.
   To compile this code using RemoteXY library 3.1.8 or later version 
   download by link http://remotexy.com/en/library/
   To connect using RemoteXY mobile app by link http://remotexy.com/en/download/                   
     - for ANDROID 4.11.1 or later version;
     - for iOS 1.9.1 or later version;
    
   This source code is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.    
*/

//////////////////////////////////////////////
//        RemoteXY include library          //
//////////////////////////////////////////////

// RemoteXY select connection mode and include library
#define REMOTEXY_MODE__ESP32CORE_WIFI_POINT
#include <WiFi.h>

#include <RemoteXY.h>

// RemoteXY connection settings
#define REMOTEXY_WIFI_SSID "Asgardian"
#define REMOTEXY_WIFI_PASSWORD "Asgardian457#"
#define REMOTEXY_SERVER_PORT 6377


// RemoteXY configurate
#pragma pack(push, 1)
uint8_t RemoteXY_CONF[] =  // 88 bytes
  { 255, 8, 0, 0, 0, 81, 0, 16, 31, 0, 1, 5, 7, 4, 22, 13, 2, 31, 83, 76,
    0, 1, 5, 72, 4, 22, 13, 2, 31, 83, 82, 0, 4, 0, 40, 9, 6, 41, 246, 26,
    1, 6, 6, 45, 22, 13, 2, 31, 66, 0, 1, 6, 6, 29, 23, 14, 2, 31, 70, 0,
    1, 6, 83, 34, 16, 22, 2, 31, 82, 0, 1, 6, 66, 34, 16, 22, 2, 31, 76, 0,
    4, 0, 52, 9, 6, 41, 6, 26 };

// this structure defines all the variables and events of your control interface
struct {

  // input variables
  uint8_t S3L;  // =1 if button pressed, else =0
  uint8_t S3R;  // =1 if button pressed, else =0
  int8_t s1;    // =0..100 slider position
  uint8_t B;    // =1 if button pressed, else =0
  uint8_t F;    // =1 if button pressed, else =0
  uint8_t R;    // =1 if button pressed, else =0
  uint8_t L;    // =1 if button pressed, else =0
  int8_t s2;    // =0..100 slider position

  // other variable
  uint8_t connect_flag;  // =1 if wire connected, else =0

} RemoteXY;
#pragma pack(pop)

/////////////////////////////////////////////
//           END RemoteXY include          //
/////////////////////////////////////////////

// Include Servo Pin

#include <ESP32Servo.h>

int Servo1 = 25;
int Servo2 = 26;
int Servo3 = 27;

Servo MyServo1;
Servo MyServo2;
Servo MyServo3;

// Include Motor Pin

#define IN1 2
#define IN2 0
#define IN3 4
#define IN4 16
#define IN5 17
#define IN6 5
#define IN7 18
#define IN8 19

int speed = 188;
int kecepatan;


void setup() {
  RemoteXY_Init();


  // TODO you setup code
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(IN5, OUTPUT);
  pinMode(IN6, OUTPUT);
  pinMode(IN7, OUTPUT);
  pinMode(IN8, OUTPUT);

  // Servo
  MyServo1.attach(Servo1);
  MyServo2.attach(Servo2);
  MyServo3.attach(Servo3);
}

// void setSpeed() {
//   if (kecepatan < 255) {
//     kecepatan++;
//     delay(1);
//   }
// }

void loop() {
  RemoteXY_Handler();


  // TODO you loop code
  // use the RemoteXY structure for data transfer
  // do not call delay()

  int servo1Pos = map(RemoteXY.s1, 0, 100, 10, 90);
  MyServo1.write(servo1Pos);

  int servo2Pos = map(RemoteXY.s2, 0, 100, 35, 65);
  MyServo2.write(servo2Pos);

  if (RemoteXY.S3L == 1) {
    MyServo3.write(45);
  } else if (RemoteXY.S3R == 1) {
    MyServo3.write(135);
  } else {
    MyServo3.write(90);
  }

  if (RemoteXY.F == 1) {
    digitalWrite(IN1, 190);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, 190);
    digitalWrite(IN4, LOW);

    digitalWrite(IN5, LOW);
    digitalWrite(IN6, 190);
    digitalWrite(IN7, LOW);
    digitalWrite(IN8, 190);
  } else if (RemoteXY.B == 1) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, 190);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, 190);

    digitalWrite(IN5, 190);
    digitalWrite(IN6, LOW);
    digitalWrite(IN7, 190);
    digitalWrite(IN8, LOW);
  } else if (RemoteXY.R == 1) {
    digitalWrite(IN1, 190);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, 190);

    digitalWrite(IN5, 190);
    digitalWrite(IN6, LOW);
    digitalWrite(IN7, LOW);
    digitalWrite(IN8, 190);
  } else if (RemoteXY.L == 1) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, 190);
    digitalWrite(IN3, 190);
    digitalWrite(IN4, LOW);

    digitalWrite(IN5, LOW);
    digitalWrite(IN6, 190);
    digitalWrite(IN7, 190);
    digitalWrite(IN8, LOW);
  } else {

    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);

    digitalWrite(IN5, LOW);
    digitalWrite(IN6, LOW);
    digitalWrite(IN7, LOW);
    digitalWrite(IN8, LOW);
  }
}