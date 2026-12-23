#include "Kicker.h"

unsigned long LastKickedTime = millis();
bool KickerCharge = 0;
const int CoolTime = 700;



void Kicker_Setup()
{
    pinMode(FET1, OUTPUT);
    pinMode(FET2, OUTPUT);
    pinMode(Catch_PIN, INPUT);
    LastKickedTime = millis();
}

void Kicker()
{
    //if ()    //要変更
    
    if ( KickerOnOff == true && digitalRead(Catch_PIN) == 1 )  //&& CamGoalDetected == true && abs(GoalDeg) < 30  //Kickerは、0で無反応、1で反応 before（KickerOnOff == true && digitalRead(Catch_PIN) == 1）
    {
        Kick();
    }
    else if ( (millis() - LastKickedTime) >= 150 )
    {
        Kicker_end();
    }
}


void Kick()
{
    if ( (millis() - LastKickedTime) > CoolTime && KickerCharge == 1 )  //Kick!!!
    {
        digitalWrite(FET2, HIGH);
        digitalWrite(FET1, LOW);
        LastKickedTime = millis();
        KickerCharge = 0;
        //digitalWrite(LED4, HIGH);
        //digitalWrite(LED1, LOW);
    }
    else if ( (millis() - LastKickedTime) <= 2000 && (millis() - LastKickedTime) >= 150 )   //充電
    {
        digitalWrite(FET2, LOW);
        digitalWrite(FET1, HIGH);
        KickerCharge = 0;
        //digitalWrite(LED4, LOW);
        //digitalWrite(LED1, LOW);
    }
    else if ( (millis() - LastKickedTime) >= 2000 )      // >Cooltimeで、Kicker == 0    //充電完了！
    {
        digitalWrite(FET2, LOW);
        digitalWrite(FET1, LOW);
        KickerCharge = 1;
        //digitalWrite(LED4, LOW);
        //digitalWrite(LED1, HIGH);
    }
    
    /* 
    if (digitalRead(FET2) == HIGH)
    {
        digitalWrite(FET2, LOW);
        digitalWrite(FET1, HIGH);
        digitalWrite(LED4, LOW);
    } */
}

void Kicker_end()
{
    if ( (millis() - LastKickedTime) >= 2000 )
    {
        digitalWrite(FET2, LOW);
        digitalWrite(FET1, LOW);
        //digitalWrite(LED4, LOW);
        //digitalWrite(LED1, HIGH);
    }
    else
    {
        digitalWrite(FET2, LOW);
        digitalWrite(FET1, HIGH);
        //digitalWrite(LED4, LOW);
        //digitalWrite(LED1, LOW);
    }
}