#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    // Even or Odd
    n % 2 == 0 ? printf("Even\n") : printf("Odd\n");
    // Divisible by both 2 and 5
    (n % 2 == 0 && n % 5 == 0) ? printf("Divisible by 2 and 5\n") : printf("Not divisible by both\n");
    return 0;
}
