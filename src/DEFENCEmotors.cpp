#include "DEFENCEmotors.hpp"


//PID headingPID(0.6f, 0.0f, 0.6f, 0.6f);  // 0.6f,0.0f,0.6f,0.6f

void DEFENCEmotors_Setup()
{
        #ifdef SecondRobot
        //3Dプリンタ機体
        motorsSetMoveSign(-1, 1, 1, 1);       // 移動のための符号をセット -1, -1, 1, 1
        motorsSetPdSign(-1, 1, 1, 1);             // PID制御のための符号をセット
        motorsSetDegPosition(135, 315, 45, 225); // モータの物理位置をセット
        motorsStop();                            // 停止させておく
    #else
    //機体１のやつ(ジュラルミン)
        motorsSetMoveSign(-1, -1,- 1,- 1);       // 移動のための符号をセット
        motorsSetPdSign(1, 1, 1, 1);             // PID制御のための符号をセット
        motorsSetDegPosition(135, 45, 225, 315); // モータの物理位置をセット
        motorsStop();                            // 停止させておく
    #endif

    headingPID.setDeadband(0.5f);

    for (int i = 0; i < 1; i++) //i < 20
    {
        motorsStop();
        delay(100);
    }
}

void DEFENCEmotors_Update()
{
    //Serial.println("DEFENCE");
    motorsPidProcess(&headingPID, yaw_BNO, 0.0f );

    if(DefState == DefenderState::SaveGoal)
    {
        //int defencemovedeg = atan2(Line_Sy , Line_Sx);  //atan2(Line_Sx + ball_X , Line_Sy + ball_Y);
        int to_Linedegd_abs = abs(DegRangeChange(radian_deg(to_Linedegr) - yaw_BNO));
        
        if (Line_state == Line_States::CORNER)
        {
            motorsMove(-yaw_BNO , MotorSpeed * 0.7);
        }
        else if (MoveWhere == MoveMode::yoko &&  SaveGoalDetected == true && abs(Save_GoalDeg) >= 90 && abs(Save_GoalDeg) <= 115 && ( to_Linedegd_abs > 160 || to_Linedegd_abs < 30 ) )
        {
            motorsMove(-yaw_BNO , MotorSpeed * 0.7); //直進
        }
/*         else if (abs(CameraV.court_deg) < 30 && abs(CameraV.court_deg) > 22 && ( to_Linedegd_abs > 160 || to_Linedegd_abs < 30 ))
        {
            motorsMove(-yaw_BNO , MotorSpeed * 0.7);
        } */
        else if (IRv.detected == true || CamBallDetected == true)
        {
            if (abs(DegRangeChange(MOVE_Degd)) > 120)
            {
                DefSpeed = MotorSpeed * 0.7 + (abs(ball_deg - yaw_BNO) - 180) / 3;
            }
            else
            {
                DefSpeed = MotorSpeed;
            }
            if (ball_dis < 120)
            {
                digitalWrite(LED4, LOW);
                int Line_Ball_speed = abs(sin(deg_radian(Line_Ball_deg)));; //* Line_Ball_speed
                // * ((200 - ball_dis) / 50)) //今は 80 ~ 180程度がマックス
                if (abs(ball_Y) < 25 && ball_dis < 50 && abs(dt_x) < 100)        //口周りのXを調べる
                {
                    DefSpeed = MotorSpeed * 0.9 + (abs(ball_deg - yaw_BNO) / 25.0) * 10;
                    motorsMove( (MOVE_Degd) , DefSpeed );
                }
                else 
                {
                    motorsMove( (MOVE_Degd) , DefSpeed ); //* constrain((225 - ball_dis) / 50, 0, 100)
                }
            }
            else
            {
                digitalWrite(LED4, LOW);
                if (abs(dt_x) > 80)
                {
                    digitalWrite(LED4, HIGH);
                    if (MoveWhere == MoveMode::yoko) 
                    {
                        motorsMove( (MOVE_Degd) , MotorSpeed); // - abs(dt_x/2)
                    }
                    else
                    {
                        motorsMove((MOVE_Degd) , DefSpeed ); // - abs(dt_x/2)
                    }
                }
                else
                {
                    if (MoveWhere == MoveMode::yoko)
                    {
                        motorsMove((MOVE_Degd) , MotorSpeed);
                    }
                    else
                    {
                        motorsMove((MOVE_Degd) , DefSpeed); // - abs(dt_x/2)
                    }
                    
                }
            }
        }
        else
        {
            if (MoveWhere == MoveMode::tate)
            {
                motorsMove(-yaw_BNO , MotorSpeed * (Line_dis));
            }
            else
            {
                motorsMove((MOVE_Degd) , MotorSpeed * (Line_dis));
            }
        }
        ATACK_END = false;
    }
    else if (DefState == DefenderState ::ReturnGoal)
    {
        
        if (abs(ball_Y) < 30 && ball_X < 0)
        {
            motorsMove(MOVE_Degd , 60);
        }
        else //if(SaveGoalDetected == true)
        {
            motorsMove(MOVE_Degd , 60);
        }

        if (LineNeed == true && (millis() - ATTACK_time) > 500)
        {
            ATACK_END = true;
        }
    }
    else if(DefState == DefenderState ::ATACK)
    {
        //ATACK_END = false;
        if ((LineNeed == true && (millis() - ATTACK_time) > 500))
        {
            ATACK_END = true;
        }
        move_loop();
        motors_Update();
        //motorsMove(ball_deg , MotorSpeed);
    }
    else if (DefState == DefenderState::STOP)
    {
        motorsPdMove();
    }
}