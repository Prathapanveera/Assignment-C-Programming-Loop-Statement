
#include <stdio.h>

int main()
{
    int i, n, rows, a;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++) {
        a = 1;

        for (n = 0; n < rows - i - 1; n++) printf(" ");

        for (n = 0; n <= i; n++) {
            printf("%d ", a);
            a = a * (i - n) / (n + 1);
        }
        printf("\n");
    }

    return 0;
}
