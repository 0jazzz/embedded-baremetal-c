#include<reg51.h>
#include<global.h>
#include<delay.h>

sbit SW1 = P1^0;
sbit SW2 = P1^1;
sbit SW3 = P1^2;
sbit SW4 = P1^3;

int flag = 0;

void main()
{
	Clr_Bit(P2,BIT0);
	Clr_Bit(P2,BIT1);
	
	while(1)
	{
		
		if(flag == 1)
		{
			Set_Bit(P2,BIT0);
			Delay(25000);
			Clr_Bit(P2,BIT0);
			Delay(25000);
		}
		
		if(SW4 == 0)
		{
			flag = 0;
			Clr_Bit(P2,BIT0);
			Clr_Bit(P2,BIT1);
		}
		
		else if(SW3 == 0)
		{
			flag = 1;
			Set_Bit(P2,BIT1);
		}
		
		else
		{
			if(SW1 == 0)
			{
				flag = 1;
			}

			if(SW2 == 0)
			{
				Set_Bit(P2,BIT1);
			}
		}			
	}		
}