#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i = 7; i >= 0; i --){
        printf("%d", (n>>i)&1);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
