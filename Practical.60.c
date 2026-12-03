#include <stdio.h>
int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    for (int start = 1; start < n; start++) {
        int sum = 0;
        for (int end = start; end < n; end++) {
            sum += end;
            if (sum == n) {
                /* Print this sequence. */
                for (int number = start; number <= end; number++) {
                    if (number > start) printf(" ");
                    printf("%d", number);
                }
                printf("\n");
                count++;
                break;
            }
            if (sum > n) break;
        }
    }
    printf("%d\n", count);
    return 0;
}
