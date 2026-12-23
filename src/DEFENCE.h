#pragma once

#include <Arduino.h>
#include <math.h>

#include "IR_read.h"
#include "Screen.h"
#include "Camera.h"
#include "PID.hpp"
#include "move.h"

//extern float moveDeg;


void DEFENCE_setup();
void DEFENCE_loop();


//extern int MoveSpeed;

enum DefenderState{ReturnGoal, SaveGoal, ATACK, STOP};
enum MoveMode{yoko, tate};
extern DefenderState DefState;
extern MoveMode MoveWhere;

extern float IR_x;
extern float IR_y;
extern float Line_x;
extern float Line_y;

extern float Line_Sx;
extern float Line_Sy;
extern float ball_X;
extern float ball_Y;

extern float MOVE_Degd;
extern float last_toL_deg;

extern int Line_Ball_deg;

extern int DefSpeed;

extern bool ATACK_END;

extern unsigned long ATTACK_time;