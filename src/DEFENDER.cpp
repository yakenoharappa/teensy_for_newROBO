#include "DEFENDER.h"

void DEFENDER_setup()
{
    Screen_setup();
    display.println("Gyro_setup");
    display.display();
    Gyro_setup();
    display.println("Defence");
    display.display();
    DEFENCE_setup();
    display.println("DEFENCEmotors_setup");
    display.display();
    DEFENCEmotors_Setup();
    display.println("Kicker_setup");
    display.display();
    Kicker_Setup();
}

void DEFENDER_loop()
{
    //Serial.println("In loop1");
    Gyro_update();
    Camera_update();
    
    IR_loop();
    //move_loop();
    LineMove_loop();

    DEFENCE_loop();
    //Serial.println("In loop2");
    
    
    if (digitalRead(TOGGLE_PIN) == true)
    {
        //Serial.println("toggleon");
        DEFENCEmotors_Update();
        //Screen_Update();
        //first_move = 1;
        //ClearScreen(); //！！！！本来はこっちだよ（全国大会）！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！
        Kicker();
    }
    else
    {
        //Serial.println("Stop");
        motorsStop();
        Screen_Update();
        Kicker_end();
    }
}