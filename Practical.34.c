#include <stdio.h>
int main() {
    int n, temp, digit;
    int digits = 0;
    int sum = 0;
    int power;
    scanf("%d", &n);
    // Count digits
    temp = n;
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }
    // Calculate Armstrong sum
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        int i = 1;
        while (i <= digits) {
            power = power * digit;
            i++;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    // Output
    printf("Sum = %d\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
