#include<reg51.h>

sbit SW = P1^2;
sbit LED = P2^2;

void main()
{
	while(1)
	{
		if(SW == 0)
		{
			LED = 1;
		}
		else
		{
			LED = 0;
		}
	}
}