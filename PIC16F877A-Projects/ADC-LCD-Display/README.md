\# ADC LCD Display using PIC16F877A



\## Project Overview

This project demonstrates the Analog-to-Digital Converter (ADC) feature of the PIC16F877A microcontroller. A potentiometer is connected to the analog input pin (AN0/RA0). The ADC converts the analog voltage into a digital value, which is displayed on a 16x2 LCD.



\## What is ADC?

ADC (Analog-to-Digital Converter) is a hardware module inside the PIC16F877A microcontroller that converts an analog voltage into a digital value.



\- Analog input: Continuous voltage (0V to 5V)

\- Digital output: A binary number (0 to 1023 for a 10-bit ADC)



For example:



| Input Voltage | ADC Value |

|--------------|-----------|

| 0 V          | 0         |

| 2.5 V        | 512       |

| 5 V          | 1023      |



In this project, rotating the potentiometer changes the input voltage, and the ADC value is displayed on the LCD.



\## Components Used

\- PIC16F877A Microcontroller

\- 16x2 LCD (LM016L)

\- Potentiometer (1 kΩ)

\- Proteus 8 Professional

\- MPLAB IDE v8.63

\- XC8 / Hi-Tech C Compiler



\## Working Principle

1\. The potentiometer provides an analog voltage to AN0 (RA0).

2\. The PIC16F877A ADC module converts the analog voltage into a digital value.

3\. The microcontroller reads the ADC value.

4\. The ADC value is displayed on the 16x2 LCD.

5\. As the potentiometer is rotated, the displayed value changes accordingly.



\## Project Files

\- Source Code (.c)

\- MPLAB Project (.mcp)

\- MPLAB Workspace (.mcw)

\- Proteus Simulation (.pdsprj)

\- HEX File (.hex)



\## Simulation Results



\### Potentiometer at Minimum

!\[Minimum](Screenshots/Potentiometer\_Minimum.png)



\### Potentiometer Increased

!\[Increased](Screenshots/Potentiometer\_Increased.png)





