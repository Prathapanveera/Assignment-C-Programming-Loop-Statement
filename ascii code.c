#include <stdio.h>

int main()
{
    int i;

    printf("ASCII Table (0-255):\n");
    printf("Dec  Hex  Char\n");
    printf("---  ---  ----\n");

    for (i = 0; i <= 255; i++) {
        if (i < 32 || i == 127)
            printf("%3d  %02X  (control)\n", i, i);
        else if (i == 32)
            printf("%3d  %02X   space\n", i, i);
        else
            printf("%3d  %02X   '%c'\n", i, i , i );
    }

    return 0;
}
