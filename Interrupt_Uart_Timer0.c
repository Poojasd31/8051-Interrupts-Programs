#include<reg51.h>

sbit LED1 = P3^6;
sbit LED2 = P3^7;

char received_char;

//UART Initializations
void UART_Initialization()
{
	TMOD |= 0X20; // TIMER 1 MODE 0 --> 0010 0000
	
	//N=28800/9600 = 3 --->TH1 = 2^8 - 3 = 253 = 0XFD;
	TH1 = 0XFD; //Baud Rate = 9600 Xtal = 11.0592MHz 
	
	//8-Bit UART, Mode = SM0 SM1 = 01 , REN = 1 ---> 0101 0000
	SCON = 0X50;
	TR1 = 1; //Start the Timer 1
}

//Timer 0 Initializationsa

void Timer0_Initialization()
{
	TMOD |= 0X01; //Timer 0 Mode 1 => 0000 0001 = 0X01;
	//Delay = 10ms 
	//=>10ms/1.085uS => 9216 => 2^16 - 9216 =>56320 => 0XDC00
	TH0 = 0XDC;
	TL0 = 0X00;
	TR0 = 1; //Start the Timer 0
}

void main()
{
	EA = 1;
	ES = 1;
	ET0 = 1;
	UART_Initialization(); // Initializations of Uart
	Timer0_Initialization(); //Initializations of Timer 0
	
	//Both LED'S Are Off
	LED1 = 0 ; LED2 = 0;
	
	while(1)
	{
		if(received_char == 'A')
		{
			LED2 = 1; //Turn on the Led when Char = A is received
		}
		else
		{
			LED2 = 0; //else Turn off the LED 
		}
	}	
}

//Timer 0 Interrupt
void Timer0_Interrupt(void) interrupt 1
{
	TF0 = 0; //Clear the Timer 0 overflow flag
	LED1 = ~LED1 ; //Toggle the LED
}


//UART_ISR -> Receive and Echo back
void UART_ISR(void) interrupt 4
{
	if(RI)
	{
		RI = 0; 
		received_char = SBUF;
	}
}

