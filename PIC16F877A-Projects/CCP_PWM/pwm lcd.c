#include <pic.h>

#define RS RB0
#define RW RB1
#define EN RB2

void delay();
void lcd_cmd(unsigned char);
void lcd_data(unsigned char);
void lcd_string(const char *);
void lcd_init();
void pwm_init();
void pwm_duty(unsigned int);

void delay()
{
    int i,j;
    for(i=0;i<450;i++)
        for(j=0;j<450;j++);
}

void lcd_cmd(unsigned char cmd)
{
    PORTD = cmd;
    RS = 0;
    RW = 0;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_data(unsigned char data)
{
    PORTD = data;
    RS = 1;
    RW = 0;
    EN = 1;
    delay();
    EN = 0;
}

void lcd_string(const char *s)
{
    while(*s)
    {
        lcd_data(*s);
        s++;
    }
}

void lcd_init()
{
    TRISB = 0x00;
    TRISD = 0x00;

    delay();

    lcd_cmd(0x38);   // 8-bit, 2-line
    lcd_cmd(0x0C);   // Display ON
    lcd_cmd(0x06);   // Entry mode
    lcd_cmd(0x01);   // Clear
}

void pwm_init()
{
    TRISC2 = 0;      // RC2 as output

    PR2 = 249;       // PWM period

    CCP1CON = 0x0C;  // PWM mode

    CCPR1L = 0;

    T2CON = 0x04;    // Timer2 ON
}

void pwm_duty(unsigned int duty)
{   
    if(duty>1023)
       duty=1023;
    
    CCPR1L = duty >> 2;
    CCP1CON = 0x0CF ;
    CCP1CON |= ((duty & 0x03) << 4);
}

void main()
{
    lcd_init();
    pwm_init();

    while(1)
    {
        lcd_cmd(0x01);
        lcd_string("PWM 25%");
        pwm_duty(256);
        delay();
        
        pwm_duty(0);
        lcd_cmd(0x01);
        delay();

        lcd_cmd(0x01);
        lcd_string("PWM 50%");
        pwm_duty(512);
        delay();
        
        pwm_duty(0);
        lcd_cmd(0x01);
        delay();

        lcd_cmd(0x01);
        lcd_string("PWM 75%");
        pwm_duty(768);
        delay();
        
        pwm_duty(0);
        lcd_cmd(0x01);
        delay();

        lcd_cmd(0x01);
        lcd_string("PWM 100%");
        pwm_duty(1023);
        delay();
        
        pwm_duty(0);
        lcd_cmd(0x01);
        delay();
    }
}