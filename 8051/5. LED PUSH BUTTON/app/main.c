#include<reg51.h>

sbit LED = P2^2;
sbit SW = P1^2;
int i = 0;

void main()
{
	while(1)
	{
		if (SW == 0)
		{
			for(i = 0;i<=10000;i++);
			while(SW == 0);
			for(i = 0;i<=10000;i++);
			LED = !LED;
		}
	}
}