#include<reg51.h>

sbit LED=P0^0; //LED = P0.01



void EX0_ISR(void) interrupt 0 
{
	LED = ~LED;
}

void main()
{
	IE = 0X81; //Interrupt Enable Register --> EA=1 0 0 0 0 0 0 EX0=1 -> 1000 0001  // OR EA = 1; EX0=1;

	while(1)
	{
		
		
	}
}


