#include<reg51.h>

sbit P2_0 = P2^0;

void main()
{
	while(1)
	{
		P2_0 = 1; // LED ON
	}
}