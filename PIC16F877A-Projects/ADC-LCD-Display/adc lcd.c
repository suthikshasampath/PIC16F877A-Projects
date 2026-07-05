#include <pic.h>
#define RS RB0
#define EN RB1

void delay()
{
    unsigned int i;
    for(i=0;i<=20000;i++);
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
    unsigned int adc;

    TRISA = 0x01;      
    TRISD = 0x00;
    TRISB = 0x00;     

    PORTD = 0x00;

    ADCON1 = 0x8E;     
    ADCON0 = 0x41;     

    lcd_init();

    while(1)
    {
        ADCON0 |= 0x04;              

        while(ADCON0 & 0x04);        

        adc = (ADRESH << 8) | ADRESL;

        if(adc > 512)
        {
            lcd_cmd(0x01);           
            lcd_cmd(0x80);           
            lcd_string("SUTHIKSHA");
        }
        else
        {
            lcd_cmd(0x01);           
        }

        delay();
    }
}