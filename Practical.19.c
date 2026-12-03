//0 1 1 2 3 5 8 13 21 34 55 89 144
#include <stdio.h>
int main(){
    int n,a=0,b=1,c;
    printf("enter the number:");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
     return 0;




}
