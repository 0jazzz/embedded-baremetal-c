 #include<reg51.h>
 #include<global.h>
 #include<delay.h>
 
 void main()
 {
	while(1)
	{
		Set_Bit(P2,BIT3); //LED ON
		Delay(50000);
		Clr_Bit(P2,BIT3); // LED OFF
		Delay(50000);
	}
 }