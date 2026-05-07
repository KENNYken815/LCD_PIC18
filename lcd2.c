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
string("12406238");

cmd(0xC0);
string("RAJ");

while(1);
}