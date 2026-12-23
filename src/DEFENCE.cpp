#include "DEFENCE.h"



float Def_X = 0;
float Def_Y = 0;
float MOVE_Degd = 0;

float IR_x = 0;
float IR_y = 0;
float Line_x = 0;
float Line_y = 0;

float Line_Sx = 0;
float Line_Sy = 0;
float ball_X = 0;
float ball_Y = 0;

float ball_dis_abs = 0;


int Line_Ball_deg = 0;
float trace_Ball_ho = 0;
float trace_Ball_X = 0;
float trace_Ball_Y = 0;

float last_toL_deg = 0;

float last_defence_deg = 0;

int old_Ball_degs[15] = {0};
int old_Ball_dis[15] = {0};
unsigned long ball_check_time = 0;
unsigned long ATTACK_time = 0;

unsigned long nowtime = 0;
bool ATTACK_check[15] = {false};
int ATTACK_check_sum = 0;
bool ATACK_END = 0;



float Line_dis_ave = 0;

Line_States Robo_position = Line_States::NoDetected;
DefenderState DefState = DefenderState::SaveGoal;
DefenderState Last_DefState = DefenderState::SaveGoal;
DefenderState Past_DefState = DefenderState::SaveGoal;

MoveMode MoveWhere = MoveMode::yoko;    //動く方向を示す

const int DefenceDisMAX = 67;
const int DefenceDismin = 46;

const int too_far_dis = 200;

int DefDeg = 0;
int DefSpeed = MotorSpeed;


bool Catch_sensor = 0;

PID DefencePID(1.0f, 0.05f, 0.5f, 0.2f);



void DEFENCE_setup()
{
    
}


void DEFENCE_loop()
{
    
    //MOVE_Deg2 = 0;

    /*
    Serial.print("SaveGoalDis:");
    Serial.print(Save_GoalDis);
    Serial.print(", X:");
    Serial.print(SaveGoalX);
    Serial.print(", Y:");
    Serial.println(SaveGoalY);  */

    Catch_sensor = digitalRead(Catch_PIN);

    if (CamBallDetected == true ) //&& abs(DegRangeChange(IRv.deg - CameraV.orange_deg)) < 30
    {
        ball_deg = CameraV.orange_deg;
        ball_dis = CameraV.orange_dis;
        ball_dis_abs = CameraV.orange_dis;
        
        Serial.print("IRv=");
        Serial.print(IRv.dis);
        Serial.print(", Cav=");
        Serial.println(CameraV.orange_dis);
    }
    else
    {
        ball_deg = IRv.deg;
        ball_dis = IRv.dis - 35;
        ball_dis_abs = IRv.dis - 160;
        Serial.print("IRv=");
        Serial.println(IRv.dis);
    }

    Line_dis_ave = (Line_dis + last_Line_dis[0] + last_Line_dis[1] + last_Line_dis[2]) / 4;

    float Line_dis_cut = Line_dis_ave;
    if (Line_dis_cut < 0.2)
    {
        Line_dis_cut = 0;
    }

    Line_Sx = Line_dis_cut * cos(to_Linedegr) * 20;
    Line_Sy = Line_dis_cut * sin(to_Linedegr) * 20;

    ball_X = cos(deg_radian(ball_deg)) * ball_dis;
    ball_Y = sin(deg_radian(ball_deg)) * ball_dis;

    float ball_dis_abs_X = cos(deg_radian(ball_deg)) * ball_dis_abs;
    float ball_dis_abs_Y = sin(deg_radian(ball_deg)) * ball_dis_abs;

    //ゴールとボールを結ぶ直線（ベクトル）
    float Ball_Goal_X = (ball_dis * cos(deg_radian(ball_deg))) - SaveGoalY;
    float Ball_Goal_Y = (ball_dis * sin(deg_radian(ball_deg))) - SaveGoalX;
/* 
    float Ball_Goal_X = cos(deg_radian(ball_deg)) - SaveGoalY / Save_GoalDis;
    float Ball_Goal_Y = sin(deg_radian(ball_deg)) - SaveGoalX / Save_GoalDis;
*/
    float Ball_Goal_DEG = radian_deg(atan2(Ball_Goal_Y, Ball_Goal_X));


    Serial.print("Balldis");
    Serial.print(ball_dis);
    Serial.print(", Ball_X");
    Serial.print(ball_Y);
    Serial.print(", Ball_Y");
    Serial.print(ball_X);
    Serial.print(", Save_X");
    Serial.print(SaveGoalX);
    Serial.print(", Save_Y");
    Serial.println(SaveGoalY);

    Serial.print("Ball_Goal_");
    Serial.print(Ball_Goal_DEG);
    Serial.print(", ");
    Serial.print(Ball_Goal_X);
    Serial.print(", ");
    Serial.println(Ball_Goal_Y);





    // ボールとの差をだす_（θ-α）
    Serial.print("toldeg");
    Serial.print(radian_deg(to_Linedegr));
    if ((ball_X > 155 && abs(ball_deg - yaw_BNO) < 95) && SaveGoalDetected == true) //|| abs(dt_x) > 70
    {
        Serial.print("Ball_Goal_DEG=");
        Serial.println(Ball_Goal_DEG);
        Line_Ball_deg = Ball_Goal_DEG - radian_deg(to_Linedegr);
    }
    else
    {
        Line_Ball_deg = ball_deg - radian_deg(to_Linedegr);
    }
    Serial.print("line_Ball_deg=");
    Serial.println(Line_Ball_deg);
    DefencePID.process(Line_Ball_deg , 0.0f , true);

    // ライン方向成分に分解する
    trace_Ball_ho = (ball_dis) * sin(deg_radian(Line_Ball_deg)); //ball_dis_abs
    //trace_Ball_X = trace_Ball_ho * cos(to_Linedegr);
    //trace_Ball_Y = trace_Ball_ho * sin(to_Linedegr);
    trace_Ball_X = trace_Ball_ho * -sin(to_Linedegr);
    trace_Ball_Y = trace_Ball_ho * cos(to_Linedegr);


    //Serials
/* 
    Serial.print("Line_Ball_deg");
    Serial.print(Line_Ball_deg);
    Serial.print(", Ball_deg");
    Serial.print(ball_deg);
    Serial.print(", Toldeg");
    Serial.print(radian_deg(to_Linedegr));
*/
/* 
    Serial.print("Ball_X");
    Serial.print(ball_X);
    Serial.print(", Ball_Y");
    Serial.print(ball_Y);
    Serial.print(", trace_Ball_ho");
    Serial.print(trace_Ball_ho);
    Serial.print(", trace_Ball_X");
    Serial.print(trace_Ball_X);
    Serial.print(", trace_Ball_Y");
    Serial.print(trace_Ball_Y);
    Serial.print("Line_Sx");
    Serial.print(Line_Sx);
    Serial.print(", Sy");
    Serial.println(Line_Sy);  */

    if((micros() - last_dtime) > 200000)
    {
        dt_x = ball_Y - last_x;
        dt_y = ball_X - last_y;
        last_x = ball_Y;
        last_y = ball_X;
        last_dtime = micros();
    }
    
    mouth_ball_deg = radian_deg(atan2(ball_Y , ball_X - 15)) - 5;


    if (Angel_Need == true)
    {
        int degcheck = abs(DegRangeChange(radian_deg(atan2(Line_Sy, Line_Sx))));
        if (degcheck > 45 && degcheck < 135)
        {
            MoveWhere = MoveMode::tate;
        }
        else
        {
            MoveWhere = MoveMode::yoko;
        }
    }
    
    //縦のとき→Xをみる

    //Serial.print("ball_dis");
    //Serial.println(ball_dis);
/*     Serial.print(", ball_x ");
    Serial.print(ball_X);
    Serial.print(", ball_y ");
    Serial.print(ball_Y);
    Serial.print("last_x ");
    Serial.print(last_x);
    Serial.print(", last_y ");
    Serial.print(last_y);
    Serial.print(", dt_x ");
    Serial.println(dt_x); */
    //状態決定
    if (Angel_Need == true ) //&& abs(SaveGoalY) <= 48 && abs(SaveGoalY) >= 36  //&& abs(SaveGoalX) <= 46 && Save_GoalDis <= 50 && Save_GoalDis >= 35
    {
        /* LineDisの取り扱い
            1. Linedisが一定値以下ならば、動作を行わない
            2. Linedis
        */
        /* 
        if ((millis() - ATTACK_time) < 2500 || ((ball_deg - old_Ball_degs[0]) < 30 && (ball_deg - old_Ball_degs[4]) < 40 &&(ball_dis - old_Ball_dis[0]) < 30 && (ball_dis - old_Ball_dis[4]) < 40))
        {
            DefState = DefenderState::ATACK;
            digitalWrite(LED2, HIGH);
            if ((millis() - ATTACK_time) > 2500)
            {
                ATTACK_time = millis();
            }
        }
        else
        {
            
            DefState = DefenderState::SaveGoal;
        } */


        //ATTACK_CHECK
        float ATTACK_LeftMAXdeg = 0;
        float ATTACK_RightMAXdeg = 0;
        if (Save_GoalDeg > 0)
        {
            ATTACK_LeftMAXdeg = -30;
            ATTACK_RightMAXdeg = 50;
        }
        else
        {
            ATTACK_LeftMAXdeg = -50;
            ATTACK_RightMAXdeg = 30;
        }
        
        
        if ((millis() - ball_check_time) > 100)
        {
            ball_check_time = millis();

            for (int i = 14; i > 0; i--)
            {
                ATTACK_check[i] = ATTACK_check[i-1];
            }
            if ( (ball_deg > ATTACK_LeftMAXdeg && ball_deg < ATTACK_RightMAXdeg) && ball_dis < 120 && (CamBallDetected || IRv.detected)) //適当な値です
            {
                ATTACK_check[0] = true;
            }
            else
            {
                ATTACK_check[0] = false;
            }

            ATTACK_check_sum = 0;
            for (int i = 0; i < 15; i++)
            {
                ATTACK_check_sum += ATTACK_check[i];
            }
        }

        int absSaveGoal_X = 0;
        if (SaveGoalX > 0)
        {
            absSaveGoal_X = abs(sin(Last_Save_GoalDeg) - 25);
        }
        else
        {
            absSaveGoal_X = abs(sin(Last_Save_GoalDeg));
        }

        Serial.print("absSaveGoal_X");
        Serial.println(absSaveGoal_X);

        nowtime = millis();
        if ((nowtime - ATTACK_time) < 2500 || (ATTACK_check_sum > 9 && ATTACK_check[0] == true && ATTACK_check[1] == true) && nowtime > 2500)
        {
            DefState = DefenderState::ATACK;
            digitalWrite(LED2, HIGH);
            if (ATTACK_check_sum > 9 && ATTACK_check[0] == true && ATTACK_check[1] == true && nowtime > 2500)
            {
                ATTACK_time = millis();
            }
        }
        else if ( MoveWhere == MoveMode::tate )
        {
            digitalWrite(LED2, LOW);
            if ( ((SaveGoalX >= 58 || SaveGoalX < -48 || -SaveGoalY > 56) && SaveGoalDetected == true) || SaveGoalDetected == false)
            {
                digitalWrite(LED3, HIGH);
                DefState = DefenderState::ReturnGoal;
            }
            else
            {
                DefState = DefenderState::SaveGoal;
            }
        }
        else
        {
            digitalWrite(LED2, LOW);
            if ( (Save_GoalDeg >= 90 && Save_GoalDeg < 130 && SaveGoalDetected == true) || SaveGoalDetected == false )
            {
                digitalWrite(LED3, HIGH);
                DefState = DefenderState::ReturnGoal;
            }
            else
            {
                digitalWrite(LED3, LOW);
                DefState = DefenderState::SaveGoal;
            }
        }
    }
    else //if (Save_GoalDis >= DefenceDisMAX || Save_GoalDis <= 50) 
    {
        digitalWrite(LED2, LOW);
        digitalWrite(LED3, LOW);
        nowtime = millis();
        if ((nowtime - ATTACK_time) > 2500 || (LineNeed == true && (nowtime - ATTACK_time) > 500) || ATACK_END == true)
        {
            DefState = DefenderState::ReturnGoal;
        }
        else
        {
            DefState = DefenderState::ATACK;
        }

/* 
        if ((nowtime - ATTACK_time) < 4500 && (LineNeed == false && (nowtime - ATTACK_time) > 500))
        {
            DefState = DefenderState::ATACK;
        }
        else
        {
            DefState = DefenderState::ReturnGoal;
        } */
        
    }
    
    
//----------------------------------------------------------------------------------------------------------------------------------
//----------------------------------------------------------------------------------------------------------------------------------
//-------------------------------------------------------------動作-----------------------------------------------------------------
//----------------------------------------------------------------------------------------------------------------------------------
//----------------------------------------------------------------------------------------------------------------------------------
//----------------------------------------------------------------------------------------------------------------------------------
    if (DefState == DefenderState::SaveGoal)
    {
        Serial.print("SaveGoal=");
        Def_X = Line_Sx; //
        Def_Y = Line_Sy; //
        if (CamBallDetected || IRv.detected)
        {
            Def_X += trace_Ball_X; //
            Def_Y += trace_Ball_Y; //
        }
        
        //DefencePID.process(Line_Ball_deg , 0.0f , true);
        MOVE_Degd = MOVE_Degd * 0.85 + last_defence_deg * 0.15;
        if (Line_state == Line_States::CORNER ) //&& abs(ball_Y) < 70
        {
            Serial.println("STOP(Corner)");
            //      よこ方向
            if (abs(ball_deg - yaw_BNO) > 97 && (sin(Last_Save_GoalDeg) * ball_Y <= 0 && (CamBallDetected == true || IRv.detected == true)) )
            {
                DefState = DefenderState::STOP;
            }
            else if ((CamBallDetected == false && IRv.detected == false))
            {
                DefState = DefenderState::SaveGoal;
            }
        }    
        else if (abs(ball_deg) > 110 /* && ball_X > -20 */ && abs(ball_Y) < 30 && ( abs(radian_deg(to_Linedegr) - yaw_BNO) > 170 || abs(radian_deg(to_Linedegr) - yaw_BNO) < 10) )
        {
            Serial.println("STOP(back)");
            float ball_stopX = 0;
/*             if (ball_X > 0)
            {
                ball_stopX = ball_X + 25;
                MOVE_Degd = 
            }
            else
            {
                ball_stopX = ball_X - 25;
                MOVE_Degd = 
            } */
            DefState = DefenderState::STOP;
        }
        else
        {
            Serial.println("normal");
            MOVE_Degd = radian_deg(atan2(Def_Y, Def_X));
        }
        
        

        
        Serial.print("lineX");
        Serial.print(Line_Sx);
        Serial.print("lineY");
        Serial.print(Line_Sy);
        Serial.print(", tballX");
        Serial.print(trace_Ball_X);
        Serial.print(", tballY");
        Serial.println(trace_Ball_Y);  

        Serial.print("Movedeg");
        Serial.println((MOVE_Degd));
        Serial.print("Toldeg");
        Serial.print(radian_deg(to_Linedegr));
        Serial.print("last_L");
        Serial.println(radian_deg(last_toL_deg)); 
    }

    else if (DefState == DefenderState::ReturnGoal)
    {
        //MOVE_Degd = Save_GoalDeg;
        float LineMove_X = cos(deg_radian(LineMoveDegd));
        float LineMove_Y = sin(deg_radian(LineMoveDegd));
        if (Angel_Need == true)   //なんか悪さしてるよね絶対！！！！！！！！！！！Angelneed
        {
            Serial.println("Return_LineNeed=");
            if (MoveWhere == MoveMode::yoko) //SaveGoalDetected == true && 
            {
                MOVE_Degd = radian_deg(atan2(LineMove_Y * 1.3 + sin(deg_radian(Last_Save_GoalDeg)), LineMove_X * 1.3 )); //LineMoveDegd;
            }
            /* 
            else if (CamGoalDetected == true)
            {
                MOVE_Degd = radian_deg(atan2(LineMove_Y * 1.2 + sin(deg_radian(GoalDeg)), LineMove_X * 1.2 ));
            } */
            else
            {
                MOVE_Degd = radian_deg(atan2(LineMove_Y * 1.3, LineMove_X * 1.3  + cos(deg_radian(Last_Save_GoalDeg)) )); //radian_deg(atan2(LineMove_Y * 1.2 + sin(deg_radian(CameraV.court_deg)), LineMove_X * 1.2));
            }
        }
        else if (SaveGoalDetected == true && (Save_GoalDis < 45 && abs(SaveGoalX) <= 43)) // 
        {
            Serial.print("EscapefromSave1=");
            Serial.println(DegRangeChange(180 - Last_Save_GoalDeg));
            MOVE_Degd = DegRangeChange(180 - Last_Save_GoalDeg); //180 - Save_GoalDeg 
        } 
        else if (Past_DefState == DefenderState::SaveGoal && Save_GoalDis < 50 && (SaveGoalX < 59 || SaveGoalX > -48))
        {
            Serial.print("EscapefromSave_ByLine=");
            Serial.println(radian_deg(last_toL_deg));
            MOVE_Degd = radian_deg(last_toL_deg);
        }
        else if (abs(ball_Y) < 30 && ball_X < 0)     // ||abs(x) > 30
        {
            Serial.println("Ball_Escape=");
            if(ball_deg > 0)
            {
                MOVE_Degd = mouth_ball_deg + (290 - ball_dis) / 10 ;
            }
            else if (ball_deg < 0)
            {
                MOVE_Degd = mouth_ball_deg - (290 - ball_dis) / 10 ;
            }
        }
        else
        {
            Serial.println("Return_Save=");
            MOVE_Degd = Last_Save_GoalDeg;
        }
        
    }




    if (Angel_Need == true )
    {
        last_toL_deg = to_Linedegr;
    }
    //一つ前の = Laststate
    /* 
    if (Last_DefState != Past_DefState && DefState != Last_DefState)
    {
        Past_DefState = Last_DefState;
    } */
    
    //ata→save→ata
    /* 
        変更1時
        last = save
    */
    if (DefState != Last_DefState)
    {
        Past_DefState = Last_DefState;
        Last_DefState = DefState;
    }

    
    last_defence_deg = MOVE_Degd;
/*     if ((millis() - ball_check_time) > 500)
    {
        for (int i = 14; i > 0 ; i--)
        {
            //float temp = Angel.old_Linedegr[i];
            //Angel.old_Linedegr[i+1] = temp;
            old_Ball_degs[i] = old_Ball_degs[i-1];
            old_Ball_dis[i] = old_Ball_dis[i-1];
        }
        old_Ball_degs[0] = ball_deg;
        old_Ball_dis[0] = ball_dis;
        ball_check_time = millis();
    } */
    //digitalWrite(LED2, LOW);
    Serial.print("DefState");
    Serial.println(DefState);
}