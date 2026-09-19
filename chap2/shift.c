#include <stdio.h>

int main()
{
    unsigned char x = 0x7d;
    x <<= 3;
    printf("%x\n", x);
    x = 0x7d;
    x <<= 8;
    printf("%x\n", x);
}
