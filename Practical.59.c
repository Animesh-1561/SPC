#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int numbers[n];
    int sum = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            return 1;
        }
        sum += numbers[i];
    }
    double average = (double)sum / n;
    printf("%d\n%.2f\n", sum, average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
