#include "lcd_headers.h"
#include "delay.h"
#include "KeyPad.h"
#include "RTC.h"
#include<stdio.h>
#include<string.h>
#include<LPC21xx.h>
#include "VectInt.h"
int main(){
	unsigned int* ptr;
	char ch[]="Chandu";
 char buffer[20];
	int i;
	i=0;
	RTC_Init();
	lcd_init();
	
  /*for(;ch[i];i++){
		lcd_data(ch[i]);
		delay_s(1);
	}*/
	
  /*while(1){
	lcd_data(scan_key());
	delay_s(175);
	}*/
		/*lcd_cmd(0x80);
		ptr= RTC_Read();
	  sprintf(buffer, "%02u:%02u:%02u", ptr[2], ptr[1], ptr[0]);
	  lcd_string(buffer);
		lcd_cmd(0xC0);
		sprintf(buffer, "%02u/%02u/%04u", ptr[3], ptr[4], ptr[5]);
    lcd_string(buffer);*/
		
	 while(1);
}
