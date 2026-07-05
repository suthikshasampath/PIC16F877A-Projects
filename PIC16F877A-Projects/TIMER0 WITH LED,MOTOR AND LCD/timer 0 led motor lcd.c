#include <pic.h>

#define RS RB2
#define EN RB3

void delay()
{
    int i,j;

    for(i=0;i<100;i++)
    for(j=0;j<1275;j++);
}

void lcd_cmd(unsigned char cmd)
{
    PORTD = cmd;

    RS = 0;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_data(unsigned char data)
{
    PORTD = data;

    RS = 1;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_string(const char *p)
{
    while(*p)
    {
        lcd_data(*p);
        p++;
    }
}

void lcd_init()
{
    lcd_cmd(0x38);
    lcd_cmd(0x0C);
    lcd_cmd(0x01);
}

void main()
{
    TRISB = 0x00;
    TRISD = 0x00;

    PORTB = 0x00;
    PORTD = 0x00;

    lcd_init();

    while(1)
    {
        
        RB0 = 1;
        delay();

        
        RB0 = 0;
        delay();

        
        RB1 = 1;
        delay();

        
        RB1 = 0;
        delay();

        
        lcd_cmd(0x01);

        lcd_cmd(0x80);
        lcd_string("Suthiksha");

        lcd_cmd(0xC0);
        lcd_string("Sampath");

        delay();

        
        lcd_cmd(0x01);

        delay();
    }
}