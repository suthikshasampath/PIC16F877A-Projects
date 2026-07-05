#include <pic.h>

void delay()
{
    unsigned int i;
    for(i=0;i<2000;i++);
}

void main()
{
    unsigned int adc0, adc1;
    unsigned char even = 0;
    unsigned char odd = 0;

    TRISA = 0xFF;
    TRISB = 0x00;
    PORTB = 0x00;

    ADCON1 = 0x80;

    while(1)
    {
        
        ADCON0 = 0x41;  
        delay();

        ADCON0 |= 0x04;
        while(ADCON0 & 0x04);

        adc0 = (ADRESH << 8) | ADRESL;

        if(adc0 > 512)
            even = 0x55;   
        else
            even = 0x00;
   

        
        
        ADCON0 = 0x49;   
        delay();

        ADCON0 |= 0x04;
        while(ADCON0 & 0x04);

        adc1 = (ADRESH << 8) | ADRESL;

        if(adc1 > 512)
            odd = 0xAA;    
        else
            odd = 0x00;
        PORTB = even | odd;
    }
}