#include <stdio.h>int main()
int main(){
   int n;
    int Count = 0;
    scanf("%d", &n);
    while (n != 0)
    {
        n = n & (n - 1);
        Count++;
    }
    printf("%d", Count);
    return 0;
}
