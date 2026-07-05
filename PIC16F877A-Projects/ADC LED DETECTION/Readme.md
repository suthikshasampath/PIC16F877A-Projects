\# ADC Even/Odd LED Detection using PIC16F877A



\## Project Overview



This project demonstrates the Analog-to-Digital Converter (ADC) module of the PIC16F877A microcontroller. A potentiometer is connected to the analog input pin (AN0/RA0). The ADC converts the analog voltage into a digital value, and the converted value is displayed using 8 LEDs connected to PORTB.



\## What is ADC?



An Analog-to-Digital Converter (ADC) converts an analog voltage into a digital value that the microcontroller can process.



\- Input Voltage Range: 0V to 5V

\- ADC Resolution: 10-bit

\- Digital Output Range: 0 to 1023



\## Components Used



\- PIC16F877A Microcontroller

\- Potentiometer

\- 8 LEDs

\- MPLAB IDE v8.63

\- Proteus 8 Professional



\## Working Principle



1\. The potentiometer provides an analog voltage to the AN0 (RA0) input pin.

2\. The PIC16F877A ADC module converts the analog voltage into a digital value.

3\. The microcontroller processes the ADC result.

4\. The lower 8 bits of the ADC value are sent to PORTB.

5\. The LEDs display the ADC value in binary format.

6\. Rotating the potentiometer changes the LED output pattern.



\## Project Files



\- Source Code (.c)

\- MPLAB Project (.mcp)

\- MPLAB Workspace (.mcw)

\- Proteus Simulation (.pdsprj)

\- HEX File (.hex)



\## Simulation Results



\### Simulation Start



!\[Simulation Start](Simulation\_Start.png)



\### Simulation Even Output



!\[Simulation Even Output](Simulation\_Even\_Output.png)



\### Simulation Odd Output



!\[Simulation Odd Output](Simulation\_Odd\_Output.png)



\## Applications



\- ADC Learning

\- Binary LED Display

\- Sensor Interfacing

\- Embedded Systems Education

