#include<LPC21xx.h>
#include "VectInt.h"
void inter_init(){
	// Configure P0.16 as EINT0
    PINSEL1 &= ~(3 << 0);   // Clear bits for P0.16
    PINSEL1 |=  (1 << 0);   // Set EINT0 (01)

    // External Interrupt configuration
    EXTMODE  = 1;  // Edge sensitive
    EXTPOLAR = 0;  // Falling edge

    // VIC setup
    VICIntEnable   = (1 << 14);         // Enable EINT0 interrupt
    VICVectCntl0   = (1 << 5) | 14;     // Enable slot 0 for EINT0
    VICVectAddr0   = (unsigned)myISR;   // ISR address
}
void myISR() __irq
{
	unsigned long temp;
	IOSET0=(1<<17);
	
	temp=EXTINT;
	if((temp&1)==1){
		IODIR0|=(1<<17);
		IOCLR0=(1<<17);
	}
	EXTINT=1;
	VICVectAddr=0;
}