#include <Arduino.h>
#include "PINOUTs.h"
#include "ATACKER.h"
#include "DEFENDER.h"


void setup() 
{
  // put your setup code here, to run once:
    Serial.begin(115200);
    Serial1.begin(115200);
    Serial2.begin(115200);
    Serial3.begin(115200);
	Serial5.begin(115200);
    Serial7.begin(115200);
	//pinMode(GYRO_RESET, INPUT_PULLUP);
	pinMode(LED1, OUTPUT);
	pinMode(LED2, OUTPUT);
	pinMode(LED3, OUTPUT);
	pinMode(LED4, OUTPUT);

	pinMode(GYRO_RESET, INPUT_PULLUP);
	pinMode(BACK_BUTTON, INPUT_PULLUP);
	pinMode(DOWN_BUTTON, INPUT_PULLUP);
	pinMode(UP_BUTTTON, INPUT_PULLUP);
	pinMode(ENTER_BUTTON, INPUT_PULLUP);
	pinMode(TOGGLE_PIN, INPUT_PULLUP);


	#ifdef New_PCB
		pinMode(D5, INPUT_PULLUP);
	#endif
	
	if (DEForATTA == 1)
	{
		ATACKER_setup();
	}
	else
	{
		DEFENDER_setup();
	}
}

void loop() 
{
  	// put your main code here, to run repeatedly:
	
	//digitalWrite(LED4, LOW);
	//digitalWrite(LED3, HIGH);
	
	/* Teensyフラッシュメモリアクセス
  		https://www.pjrc.com/teensy/td_libs_EEPROM.html */
	
	
	if(DEForATTA == 1)
	{
		ATACKER_loop();
	}
	else
	{
		DEFENDER_loop();
	}
	Serial.println(digitalRead(Catch_PIN));
	//ATACKER_loop();
	/* 
	if (DEForATTA == 1)
	{
		ATACKER_loop();
	}
	else
	{
		DEFENDER_loop();
	} */
	//Serial.print(digitalRead(ENTER_BUTTON));
	//Serial.print(digital)
	
}