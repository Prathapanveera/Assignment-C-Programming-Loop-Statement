#include <stdio.h>

int main()
{
    int i, n, rows, num=1;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (n = 1; n <= i ; n++) {
            printf("%d",num);
            num++;
        }


        printf("\n");
    }


    return 0;
}
