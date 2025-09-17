# 8051-Interrupts-Programs

📌 8051 Interrupts – Description
An interrupt is a mechanism by which the 8051 microcontroller can temporarily halt its main program to execute a special routine (called Interrupt Service Routine – ISR) when an event occurs. After the ISR is executed, the 8051 automatically returns to the main program.

🔹 Key Points
Interrupts allow the microcontroller to respond quickly to external or internal events.
Each interrupt has a vector address where its ISR begins.
Interrupts can be enabled or disabled using the IE (Interrupt Enable) register.
The priority of interrupts can be managed using the IP (Interrupt Priority) register.

🔹 Types of Interrupts in 8051
External Interrupt 0 (INT0) – Triggered by a signal on pin P3.2.
Timer0 Overflow Interrupt – Triggered when Timer0 overflows.
External Interrupt 1 (INT1) – Triggered by a signal on pin P3.3.
Timer1 Overflow Interrupt – Triggered when Timer1 overflows.
Serial Communication Interrupt – Triggered by transmission/reception of serial data.

🔹 Important Registers
IE (Interrupt Enable Register): Enables/disables individual interrupts.
IP (Interrupt Priority Register): Sets priority levels for interrupts.
TCON (Timer Control Register): Controls external interrupts and timers.

🔹 Advantages of Interrupts
Efficient handling of time-critical tasks.
CPU does not waste time in continuous polling.
Makes programs more responsive and modular.

🔹 Example Applications
External Interrupt: Triggering an emergency stop when a button is pressed.
Timer Interrupt: Generating precise time delays or periodic tasks.

Serial Interrupt: Handling UART data reception without polling.
