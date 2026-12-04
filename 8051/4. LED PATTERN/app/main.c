#include<reg51.h>

sbit SW = P1^0;

// Simple delay function
void delay() {
    int i, j;
    for(i = 0; i < 300; i++) {
        for(j = 0; j < 120; j++);
    }
}

void main() {
    int i;

    while(1) {
        if(SW == 0) {       // When switch is pressed
            P2 = 0x01;      // Turn on first LED (00000001)
            delay();

            for(i = 0; i < 7; i++) {
                P2 = P2 << 1;  // Shift the 1 to the next pin
                delay();
            }

            P2 = 0x00;      // Turn all LEDs off at the end
        }
    }
}  