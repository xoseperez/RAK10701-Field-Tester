#include "../Inc/bat.h"

void batInit()
{
  batRead();
  BAT_LOG("INIT");
}

uint8_t batReadPercent(void)
{
  // 540 (about 3.4V) is the last reading batRead() accepts: below it the
  // device drops into low-power mode and stops sending. Starting the scale
  // any lower means the last reported level is never 0%, but about 20%.
  // 650 is about 4.1V.
  int adcValue = analogRead(AIN_PIN);
  int output = map(adcValue, 540, 650, 0, 100);
  return constrain(output, 0, 100);
}

uint8_t batRead(void)
{ 
  int adcValue ;
  uint8_t batLevel = 0;
	
	adcValue = analogRead(AIN_PIN);
  
  if(adcValue >= 635) // 4.0
  {
    batLevel = 4;
  }
  else if(adcValue >= 604) // 3.8
  {
    batLevel = 3;
  }
  else if(adcValue >= 584) // 3.7
  {
    batLevel = 2;
  }
  else if(adcValue >= 567) // 3.6
  {
    batLevel = 1;
  }
  else if(adcValue >= 540) // 3.4
  {
    batLevel = 0;
  }
	else
	{
		batLevel = 255;
	}
  return batLevel;
}
