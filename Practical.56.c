#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, a[100], i, k = 1;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 1; i < n; i++) {
        if(a[i] != a[k-1]) {
            a[k] = a[i];
            k++;
        }
    }
    printf("%d\n", k);
    for(i = 0; i < k; i++) {
        printf("%d ", a[i]);
    }
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
