#include <stdio.h>
int main(void) {
    int n;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n / 2; i++) {
        int ani= a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = ani;
    }
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
