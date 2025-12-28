#include <stdio.h>

int main()
{
    int i,n,rows;

    printf("Enter the number numbers of rows:");
    scanf("%d",&rows);

    for (i = rows; i >= 1; --i) {
        for (n = 1; n <= rows - i; ++n) {
            printf(" ");
8
        }
        for (n = 1 ; n <= (2 * i - 1 );++n){
                printf("*");
        }
        printf("\n");
    }
    return 0;
}
