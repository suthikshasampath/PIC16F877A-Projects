#include<pic.h>
#define RS RB1
#define EN RB2

void lcd_cmd(char);
void lcd_data(char);
void lcd_string( const char *);
void delay();


void interrupt ISR()
{
    if (INTF == 1)
    {
        lcd_cmd(0x01);          
        lcd_string("INTERRUPT");

        INTF = 0;               
    }
}



void lcd_cmd(char cmd)
{
    PORTD = cmd;
    RS = 0;
    EN = 1;
    delay();
    EN = 0;
}


void lcd_data(char data)
{
    PORTD = data;
    RS = 1;
    EN = 1;
    delay();
    EN = 0;
}


void lcd_string(const char *str)
{
    while(*str)
    {
        lcd_data(*str++);
    }
}



void main()
{
    TRISB0 = 1;
    TRISB1 = 0;
    TRISB2 = 0; 
    TRISD = 0x00;
    PORTD = 0x00;   
    delay();
    lcd_cmd(0x38); 
    lcd_cmd(0x0C);  
    lcd_cmd(0x01);  
    lcd_string("HELLO");

    
    INTE = 1;
    GIE = 1;
    INTF = 0;

    while(1);
}
void delay()
{
	unsigned int i,j;
	for(i=0;i<50;i++)
	for(j=0;j<100;j++);
}