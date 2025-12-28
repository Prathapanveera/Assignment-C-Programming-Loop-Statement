#include <stdio.h>

int main()
{
    int i,a,rows;


    printf("Enter the number numbers of rows:");
    scanf("%d",&rows);

    for (i = 0; i <= rows; ++i) {
        for (a = 0; a <= i; ++a) {
            printf("%c",'A' + i);

        }
        printf("\n");
    }
    return 0;
}
