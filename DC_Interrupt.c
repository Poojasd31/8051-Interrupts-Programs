#include<reg51.h>
sbit EN = P1^0; //EN=P1.0
sbit IN1 = P1^1; //IN1=P1.1
sbit IN2 = P1^2; //IN2=P1.2

void EX0_ISR(void) interrupt 0
{
	//FOR CLOCKWISE
 EN = 1;
 IN1= 1;
 IN2=0;
	
}

void EX1_ISR(void) interrupt 2
{
	//FOR ANTICLOCKWISE
 EN = 1;
 IN1= 0;
 IN2=1;
	
}

void main()
{
	
	IE = 0x85; //EA =1 ,EX1=1, EX0=1
	EN=0;
	IN1=0;
	IN2=0;
	
	
}
