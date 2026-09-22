#include<reg51.h>

sbit LED = P2^5;

void main()
{
	int i = 0;
	while(1)
	{
		LED = 1;
		for(i=0;i<=1000;i++); // 1000 * 1.085 microseconds
		LED = 0;
		for(i=0;i<=1000;i++);
	}
}