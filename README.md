TITLE: LCD INTERFACING USING PIC18F458

COMPONENTS:
1. PIC18F458 Microcontroller
2. 16x2 LCD Display
3. 10k Potentiometer
4. Crystal Oscillator (20MHz)
5. 2 Capacitors (22pF)
6. +5V Power Supply
7. Proteus Software

CONNECTIONS:

LCD TO PIC18F458

RS  -> RB0
RW  -> RB1
EN  -> RB2

D0  -> RD0
D1  -> RD1
D2  -> RD2
D3  -> RD3
D4  -> RD4
D5  -> RD5
D6  -> RD6
D7  -> RD7

OTHER CONNECTIONS:

VSS -> GND
VDD -> +5V
VEE -> Middle pin of 10k potentiometer

Potentiometer side pins connected to +5V and GND.

MCLR connected to +5V through 10k resistor.

Crystal oscillator connected between OSC1 and OSC2 with two 22pF capacitors connected to ground.

WORKING:
The PIC18F458 sends commands and data to the LCD in 8-bit mode.
The LCD displays text on two lines.

First line displays:
HELLO BRO

Second line displays:
PIC18F458

SOFTWARE:
1. mikroC PRO for PIC
2. Proteus 8 Professional

CODE:
--------------------------------------------------

sbit RS at RB0_bit;
sbit RW at RB1_bit;
sbit EN at RB2_bit;

sbit RS_Direction at TRISB0_bit;
sbit RW_Direction at TRISB1_bit;
sbit EN_Direction at TRISB2_bit;

void cmd(unsigned char a)
{
RS=0;
RW=0;
PORTD=a;
EN=1;
delay_ms(2);
EN=0;
}

void data1(unsigned char a)
{
RS=1;
RW=0;
PORTD=a;
EN=1;
delay_ms(2);
EN=0;
}

void string(char *p)
{
while(*p)
{
data1(*p++);
}
}

void main()
{
ADCON1=0x0F;
CMCON=0x07;

TRISD=0x00;

RS_Direction=0;
RW_Direction=0;
EN_Direction=0;

delay_ms(100);

cmd(0x38);
cmd(0x0C);
cmd(0x06);
cmd(0x01);

cmd(0x80);
string("HELLO BRO");

cmd(0xC0);
string("PIC18F458");

while(1);
}

--------------------------------------------------

OUTPUT:
The LCD displays the given messages on the screen.
