#include<lpc2148.h>
#include<global.h>
#include<pcb.h>
#include<pconp.h>
#include<pll0.h>
#include<delay.h>

void Config_Led()
{
	PINSEL0.P0_10 = P0_10_GPIO; //GPIO selection
	Set_Bit(IO0DIR,BIT10); //Output pin
}

int main(void)
{
	Power_Off_Peripherals();
	Init_PLL0();
	Config_Led();
	
	while(1)
	{
		Set_Bit(IO0SET,BIT10);
		Delay(2500000);
		Set_Bit(IO0CLR,BIT10);
		Delay(2500000);
	}
}
