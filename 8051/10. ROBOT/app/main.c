#include<reg51.h>
#include<global.h>
#include<robot.h>


//left motor: P2^0 and P2^1
//right motor: P2^2 and P2^3

sbit SW1 = P1^0;
sbit SW2 = P1^1;
sbit SW3 = P1^2;
sbit SW4 = P1^3;



void main()
{
	while(1)
	{
		if (SW1 == 0)
		{
			Forward();
		}
		
		else if(SW2 == 0)
		{
			Backward();
		}
		
		else if(SW3 == 0)
		{
			Left();
		}
		
		else if(SW4 == 0)
		{
			Right();
		}
		
		else
		{
			Stop();
		}
	}
}