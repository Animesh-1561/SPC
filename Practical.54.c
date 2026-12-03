#include <stdio.h>
int main(void) {
    int n, k;
    int a[100], rotated[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    k = k % n;
    for (int i = 0; i < n; i++) {
        rotated[i] = a[(i + k) % n];
    }
    for (int i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", rotated[i]);
    }
    return 0;
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
