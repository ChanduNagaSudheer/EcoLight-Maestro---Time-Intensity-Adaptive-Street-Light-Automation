#include "KeyPad.h"
#include "LPC21xx.h"
#include "KeyPad.h"
const unsigned char a[4][4]=
{
	{'7','8','9','/'},
	{'4','5','6','X'},
	{'1','2','3','-'},
	{'C','0','=','+'},
};
void keypad_init(){
	IODIR1|=(15<<ROW0);
}
int  col_scan(){
	return (((IOPIN1>>COL0)&15)<15)?0:1;
}
int row(){
	int i;
	IOSET1=15<<ROW0;
	for(i=0;i<3;i++){
		IOCLR1=(1<<(ROW0+i));
		if(col_scan()==0){
			break;
		}
	}
	IOCLR1=15<<ROW0;
	return i;
}
int col(){
	int i;
	for(i=0;i<3;i++){
		if(((IOPIN1>>(COL0+i))&1)==0) break;
	}
	return i;
}
unsigned char scan_key(){
	unsigned char key;
	int row_val,col_val;
	keypad_init();
	while(col_scan());
  row_val=row();
	col_val=col();
	key=a[row_val][col_val];
	return key;
}
