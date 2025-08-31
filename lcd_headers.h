#define DATA 0x000000FF
#define RS (1<<8)
#define EN (1<<9)
void lcd_init(void);
void lcd_cmd(unsigned char cmd);
void lcd_data(unsigned char data);
void lcd_string( char* str);

