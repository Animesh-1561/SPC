#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int c,s;
    scanf("%d %d",&c,&s);
    if(c>s){
        printf("Loss\n%d",c-s);
    }
    else if(c<s){
        printf("Profit\n%d",s-c);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
