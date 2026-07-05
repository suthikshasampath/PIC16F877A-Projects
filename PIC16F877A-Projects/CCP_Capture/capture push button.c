#include <pic.h>

#define RS  RB0
#define EN  RB1
#define LED RB2

unsigned int capture;
unsigned char count = 0;

void delay()
{
    unsigned int i;
    for(i=0;i<20000;i++);
}

void lcd_cmd(unsigned char cmd)
{
    RS = 0;
    PORTD = cmd;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_data(unsigned char data)
{
    RS = 1;
    PORTD = data;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_string(const char *s)
{
    while(*s)
    {
        lcd_data(*s++);
    }
}

void lcd_num(unsigned int n)
{
    lcd_data((n/10000)%10+'0');
    lcd_data((n/1000)%10+'0');
    lcd_data((n/100)%10+'0');
    lcd_data((n/10)%10+'0');
    lcd_data((n%10)+'0');
}

void lcd_init()
{
    delay();

    lcd_cmd(0x38);  
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);
}

void main()
{   
    TRISB = 0x00;
    TRISC = 0x04;      
    TRISD = 0x00;

    PORTB = 0x00;
    PORTD = 0x00;

    T1CON = 0x01;      

    CCP1CON = 0x06;    
    lcd_init();

    lcd_cmd(0x80);
    lcd_string("CAPTURE:");

    while(1)
    {
        
        while(CCP1IF==0);

        capture=((unsigned int)CCPR1H<<8)|CCPR1L;

        CCP1IF=0;

        LED = 1;          // LED ON

lcd_cmd(0xC0);
lcd_num(capture);

delay();
delay();

LED = 0;   
    }
}