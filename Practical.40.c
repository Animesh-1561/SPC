#include <stdio.h>
int main()
{
    int N, i, j;
    int count = 0;
    scanf("%d", &N);
    for (i = 1; i <= N; i++)
    {
        for (j = 1; j <= i; j++)
        {
            if (j > 1)
                printf(" ");
            printf("%d", j);
            count++;
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}
