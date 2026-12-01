#include <stdio.h>

int main()
{
    int a[2][2] = {{2, 3}, {4, 5}};
    int b[2][2] = {{7, 8}, {8, 7}};
    int mul[2][2] = {0};
    int i, j, k;

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            for(k = 0; k < 2; k++)
            {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Multiplication:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
Sent 2m ago
Compose
Write a message

