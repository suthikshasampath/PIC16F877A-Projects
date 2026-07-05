#include <pic.h>
unsigned char seg[10] =
{
    0x3F,0x06,0x5B,0x4F,0x66,
    0x6D,0x7D,0x07,0x7F,0x6F
};
unsigned char count = 0;
unsigned int counter = 0;

void delay()
{
    unsigned int i;
    for(i=0;i<1000;i++);
}
void display(unsigned char num)
{
    unsigned char tens, ones;
    unsigned int i;

    tens = num / 10;
    ones = num % 10;

    for(i=0;i<50;i++)
    {
        // Left digit
        RC0 = 0;
        delay();
        RC1 = 1;
        PORTD = seg[tens];
        delay();

        // Right digit
        RC0 = 1;
        delay();
        RC1 = 0;
        PORTD = seg[ones];
        delay();
    }
}
void displayOff()
{
    RC0 = 0;
    RC1 = 0;
    PORTD = 0x00;
}
void interrupt ISR(void)
{
    if(CCP1IF)
    {
        CCP1IF = 0;

        TMR1H = 0x00;
        TMR1L = 0x00;

        counter++;

        if(counter >= 100)
        {
            counter = 0;
            count++;

            if(count >= 30)
                count = 0;
        }
    }
}

void main()
{
    TRISB = 0x00;
    TRISC = 0x00;
    TRISD = 0x00;

    PORTB = 0x00;
    PORTC = 0x00;
    PORTD = 0x00;

    TMR1H = 0x00;
    TMR1L = 0x00;

    T1CON = 0x01;

    CCPR1H = 0xC3;
    CCPR1L = 0x50;

    CCP1CON = 0x0A;

    CCP1IF = 0;
    CCP1IE = 1;
    PEIE = 1;
    GIE = 1;
    while(1)
    { 
        if(count < 10)
        {
            RB0 = 1;
            RB1 = 0;
            RB2 = 0;

            display(count);
        }
        else if(count == 10)
        {
            RB0 = 0;
            RB1 = 0;
            RB2 = 0;

            displayOff();
        }
        // YELLOW
        else if(count < 15)
        {
            RB0 = 0;
            RB1 = 1;
            RB2 = 0;

            display(count - 10);
        }
        // OFF after YELLOW
        else if(count == 15)
        {
            RB0 = 0;
            RB1 = 0;
            RB2 = 0;

            displayOff();
        }
        // GREEN
        else
        {
            RB0 = 0;
            RB1 = 0;
            RB2 = 1;

            display(count - 15);
        }
    }
}