#include <stdio.h>

int main()
{
    int i,n,rows;

    printf("Enter the number numbers of rows:");
    scanf("%d",&rows);

    for (i = 1; i <= rows; ++i) {
        for (n = 1; n <= rows - i; ++n) {
            printf(" ");

        }
        for (n = 1 ; n <= (2 * i - 1 );++n){
                printf("%d",n);
        }
        printf("\n");
    }
    return 0;
}
