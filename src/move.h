#pragma once

#include <Arduino.h>
#include <math.h>

#include "IR_read.h"
#include "Screen.h"
#include "Camera.h"
#include "PID.hpp"
#include "motors.hpp"

extern float moveDeg;


void move_setup();
void move_loop();

extern int MoveSpeed;

extern float ball_deg;
extern int ball_dis;
extern int x;
extern int y;
extern int Goal_movedeg;
extern int speedmix;

extern int last_x;
extern int last_y;
extern int dt_x;
extern int dt_y;
extern unsigned long last_dtime;

extern float mouth_ball_deg;