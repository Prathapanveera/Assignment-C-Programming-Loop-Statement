#include <stdio.h>

int main()
{
    int i,n,rows;

    printf("Enter the number numbers of rows:");
    scanf("%d",&rows);

    for (i = rows; i >= 1; --i) {
        for (n = 1; n <= i; ++n) {
            printf("%d",n);

        }
        printf("\n");
    }
    return 0;
}
