#include<reg51.h>

#define LED P1//LED=P1


void EX0_ISR(void) interrupt 0
{

	LED = 0XFF; //LED is ON
}

void EX1_ISR(void) interrupt 2
{
	
	LED = 0X00; //LED is OFF
}

void main()
{
	
	IE = 0x85; //EA =1 ,EX1=1, EX0=1
	LED = 0X00;
	while(1)
	{
	}
}
