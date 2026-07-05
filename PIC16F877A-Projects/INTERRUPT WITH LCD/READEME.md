\# External Interrupt with LCD using PIC16F877A



\## Project Overview



This project demonstrates the External Interrupt feature of the PIC16F877A microcontroller. Initially, the LCD displays the message "HELLO". When the external push button connected to the RB0/INT pin is pressed, an interrupt is generated, and the LCD updates the message to "INTERRUPT".



\## What is an Interrupt?



An interrupt is a hardware or software signal that temporarily stops the normal execution of a program and transfers control to a special function called the Interrupt Service Routine (ISR). After executing the ISR, the microcontroller returns to the main program.



\### External Interrupt



The PIC16F877A provides an external interrupt on the RB0/INT pin. When a signal is detected on this pin, the interrupt is triggered immediately without continuously checking the switch in the main program.



\## Components Used



\- PIC16F877A Microcontroller

\- 16x2 LCD

\- Push Button Switch

\- 10 kΩ Pull-up Resistor

\- MPLAB IDE v8.63

\- Proteus 8 Professional



\## Working Principle



1\. The LCD initially displays "HELLO".

2\. The microcontroller continuously executes the main program.

3\. When the push button connected to RB0/INT is pressed, an external interrupt occurs.

4\. The Interrupt Service Routine (ISR) executes immediately.

5\. The LCD message changes from "HELLO" to "INTERRUPT".

6\. After completing the ISR, the microcontroller resumes normal program execution.



\## Project Files



\- Source Code (.c)

\- MPLAB Project (.mcp)

\- MPLAB Workspace (.mcw)

\- Proteus Simulation (.pdsprj)

\- HEX File (.hex)



\## Simulation Results



\### Simulation Start 



!\[Simulation Start](Simulation\_Start.png)



\### Simulation Output



!\[Simulation Output](Simulation\_Output.png)



\## Applications



\- Emergency Stop Systems

\- Security Systems

\- Industrial Automation

\- Event Detection

\- Embedded Systems Learning





