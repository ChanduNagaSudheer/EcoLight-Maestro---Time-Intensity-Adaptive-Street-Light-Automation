#include "lcd_headers.h"
#include "delay.h"
#include<LPC21xx.h>
void lcd_init(){
	PINSEL0&=0;
	IODIR0&=0;
	IODIR1&=0;
	IODIR0=DATA|RS|EN;
	lcd_cmd(0x38);
	lcd_cmd(0x0C);
	lcd_cmd(0x06);
	lcd_cmd(0x01);
	delay_s(5);
}
void lcd_cmd(unsigned char cmd){
	IOCLR0=DATA;
	IOSET0=cmd;
	IOCLR0=RS;
	IOSET0=EN;
	delay_s(1);
	IOCLR0=EN;
}
void lcd_data(unsigned char data){
	IOCLR0=DATA;
	IOSET0=data;
	IOSET0=RS;
	IOSET0=EN;
	delay_s(1);
	IOCLR0=EN;
}
void lcd_string(char* str){
	int i;
	for(i=0;str[i];i++){
		lcd_data(str[i]);
	}
}
	
	
	
