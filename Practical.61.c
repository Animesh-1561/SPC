#include <stdio.h>
int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i * i <= n; i++) {
        if (count > 0) printf(" ");
        printf("%d", i * i);
        count++;
    }
    printf("\n%d\n", count);
    return 0;
}
