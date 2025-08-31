void delay_s(unsigned int sec){
	sec*=12000;
	while(sec--);
}
void delay_ms(unsigned int Msec){
	Msec*=12;
	while(Msec--);
}
void delay_us(unsigned int Usec){
	Usec*=0.012;
	while(Usec--);
}
