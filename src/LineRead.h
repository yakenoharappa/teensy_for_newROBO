#pragma once

#include <Arduino.h>
#include <vector>
#include "Serial.h"
#include "readingSerial.h"
#include "convert.h"
#include "Camera.h"
#include "Gyro/Gyro.h"
#include "move.h"




void LineRead_Setup();
void LineRead_update();


class Line
{
public:
    Line(int amount);
    int HowManyLine;
    float degs[20];
    //int port[16];
    float sumX;
    float sumY;
    float Linedegr;
    unsigned long last_detect_time;
    std::vector<float> old_Linedegr;
    //float old_Linedegr[16];
    bool Detect[20];
    std::vector<unsigned long> old_detect_times;

    bool Left;
    bool Back;
    bool Right;
    int number_of_detect;
};

extern Line Angel; 
extern readingSerial Linedata;

enum Line_States{NoDetected, SIDE, FRONTorBACK, CORNER};
extern Line_States Line_state;


extern bool SideLineV[3];
extern bool LineNeed;
extern bool first_detected;
extern float first_deg;
extern bool Line_over;

extern bool Line_trace;
extern float trace_X;
extern float trace_Y;
extern float Linedis_X;
extern float Linedis_Y;
extern float Line_dis;
extern float last_Line_dis[16];

extern bool Side_Need;
extern bool Angel_Need;
extern int position;

extern float to_Linedegr;
extern bool Goalout;

const int Goal_over_dis = 60;


extern int Line_Devide_VAL;