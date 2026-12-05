#include<reg51.h>
#include<global.h>
#include<robot.h>

void Forward()
{
	Clr_Bit(P2,BIT0); //0
	Set_Bit(P2,BIT1); //1
	
	Clr_Bit(P2,BIT2); //0
	Set_Bit(P2,BIT3); //1
}

void Backward()
{
	Set_Bit(P2,BIT0); //1
	Clr_Bit(P2,BIT1); //0
	
	Set_Bit(P2,BIT2); //1
	Clr_Bit(P2,BIT3); //0
}

void Left()
{
	Clr_Bit(P2,BIT0); //0
	Clr_Bit(P2,BIT1); //0
	
	Clr_Bit(P2,BIT2); //0
	Set_Bit(P2,BIT3); //1
}

void Right()
{
	Clr_Bit(P2,BIT0); //0
	Set_Bit(P2,BIT1); //1
	
	Clr_Bit(P2,BIT2); //0
	Clr_Bit(P2,BIT3); //0
}

void Stop()
{
	Clr_Bit(P2,BIT0); //0
	Clr_Bit(P2,BIT1); //0
	
	Clr_Bit(P2,BIT2); //0
	Clr_Bit(P2,BIT3); //0
}