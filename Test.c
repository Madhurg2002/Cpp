#include <stdio.h>
int main()
{
    // unsigned char a = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0b11111111, 0x67};
    unsigned char a[10] = {0b10111111, 0b10000011, 0b11101110, 0b11111111, 0b11111111, 0b11111111, 0b11111111, 0b11111111, 0b11111111, 0b11111111};
    int i = 0;
    while (1)
    {
        printf("%d ", a[i++]);
        if (i == 10)
            return i = 0;
    }
}