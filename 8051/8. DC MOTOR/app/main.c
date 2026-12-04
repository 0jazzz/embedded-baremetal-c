#include<reg51.h>
#include<global.h>

sbit SW1 = P1^0;
sbit SW2 = P1^1;

void main()
{
	while(1)
	{
		if(SW1 == SW2) // SW1 == 0 && SW2 == 0 || SW1 == 1 && SW2 == 1
		{
			Clr_Bit(P2,BIT0);
			Clr_Bit(P2,BIT1);
		}
		else if(SW1 == 0)
		{
			Set_Bit(P2,BIT0);
			Clr_Bit(P2,BIT1);
		}
		else if(SW2 == 0)
		{
			Clr_Bit(P2,BIT0);
			Set_Bit(P2,BIT1);
		}
	}
}