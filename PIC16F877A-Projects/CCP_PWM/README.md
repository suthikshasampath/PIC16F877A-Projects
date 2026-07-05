\# PWM LED Brightness Control using PIC16F877A (CCP Module)



\## Project Overview



This project demonstrates Pulse Width Modulation (PWM) generation using the CCP1 module of the PIC16F877A microcontroller. The PWM duty cycle is varied to control the brightness of an LED. The selected duty cycle percentage is displayed on a 16×2 LCD, and the PWM waveform is observed using the Proteus Digital Oscilloscope.



\## What is PWM?



Pulse Width Modulation (PWM) is a technique used to control the average power delivered to a load by varying the ON and OFF time of a digital signal.



\- Frequency remains constant.

\- Duty cycle determines the output power.

\- Higher duty cycle results in higher LED brightness.



\### Duty Cycle



\- \*\*25%\*\* – LED glows dim.

\- \*\*50%\*\* – LED brightness increases.

\- \*\*75%\*\* – LED becomes brighter.

\- \*\*100%\*\* – LED glows at maximum brightness (fully ON).



\## Components Used



\- PIC16F877A Microcontroller

\- 16×2 LCD

\- LED

\- Current Limiting Resistor

\- CCP1 PWM Module

\- Digital Oscilloscope (Proteus)

\- MPLAB IDE v8.63

\- Proteus 8 Professional



\## Working Principle



1\. The CCP1 module generates a PWM signal.

2\. Different duty cycles (25%, 50%, 75%, and 100%) are programmed.

3\. The PWM output is connected to an LED.

4\. As the duty cycle increases, the average voltage applied to the LED increases, making it appear brighter.

5\. The LCD displays the current PWM duty cycle.

6\. The Digital Oscilloscope displays the corresponding PWM waveform.



\## PWM Duty Cycle Results



\### PWM 25%



\- LCD displays \*\*PWM 25%\*\*

\- LED glows with low brightness.

\- Narrow ON pulse is observed on the oscilloscope.



!\[PWM 25%](PWM\_25.png)



\### PWM 50%



\- LCD displays \*\*PWM 50%\*\*

\- LED brightness increases.

\- Equal ON and OFF time is observed.



!\[PWM 50%](PWM\_50.png)



\### PWM 75%



\- LCD displays \*\*PWM 75%\*\*

\- LED glows brighter.

\- ON time is greater than OFF time.



!\[PWM 75%](PWM\_75.png)



\### PWM 100%



\- LCD displays \*\*PWM 100%\*\*

\- LED glows at maximum brightness.

\- Continuous HIGH signal is observed on the oscilloscope.



!\[PWM 100%](PWM\_100.png)



\## Project Files



\- Source Code (.c)

\- MPLAB Project (.mcp)

\- MPLAB Workspace (.mcw)

\- HEX File (.hex)

\- Proteus Simulation (.pdsprj)

\- README.md



\## Applications



\- LED Brightness Control

\- DC Motor Speed Control

\- Fan Speed Control

\- Power Electronics

\- Embedded Systems Learning



\## Software Used



\- MPLAB IDE v8.63

\- HI-TECH C Compiler

\- Proteus 8 Professional





