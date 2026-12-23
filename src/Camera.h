#pragma once

#include <Arduino.h>

#include "Gyro/Gyro.h"
#include "Serial.h"
#include "readingSerial.h"
#include "convert.h"

#include <EEPROM.h>

extern readingSerial Camera;

class CameraData
{
public:
    int court_deg;
    int yellow_deg;
    int yellow_dis;
    int blue_deg;
    int blue_dis;
    int orange_deg;
    int orange_dis;
};

extern CameraData CameraV;


void Camera_update();

extern bool SettingGoal;
extern bool Delection_Mode;
extern bool DEForATTA;

extern bool CamBallDetected;
extern bool distanceDevide;
extern int GoalDis;
extern int GoalDeg;
extern int Save_GoalDis;
extern int Save_GoalDeg;

extern bool CamGoalDetected;
extern bool SaveGoalDetected;

extern float GoalX;
extern float GoalY;
extern float SaveGoalY;
extern float SaveGoalX;
extern float SideX;

extern int Last_Save_GoalDeg;