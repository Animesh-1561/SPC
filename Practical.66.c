#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,reverse,original;
    scanf("%d",&n);
    original=n;
    reverse=(n%10)*1000 + ((n/10)%10)*100 + ((n/100)%10)*10 + (n/1000);
    if(reverse == original){
        printf("Equal");
    }
        else{
            printf("Not Equal");
        }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
