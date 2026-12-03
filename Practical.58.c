#include <stdio.h>
/* Include other headers as needed */
int main(void) {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[i]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (int i = 1; i < n; i++) {
        if (a[i] < a[0]) {
            printf("%d\n", a[i]);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}
