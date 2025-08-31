#include <LPC21xx.h>
#include "RTC.h"
unsigned int array[6];

void RTC_Init() {
    CCR = 0x01; 
	  SEC = 00;          // Initial values
    MIN = 00;
    HOUR = 20;
    DOM = 31;
    MONTH = 8;
    YEAR = 2025;
    CCR = 0x11;
}
unsigned int* RTC_Read(){
    array[0] = SEC;
    array[1] = MIN;
    array[2] = HOUR;
    array[3] = DOM;
    array[4] = MONTH;
    array[5] = YEAR;
    return array;
}
