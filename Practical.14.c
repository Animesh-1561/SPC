#include<stdio.h>
int  main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    
    //logic divisbility check from 2 to n-1
    //at any place it gets divisible by any another number we will stop the loop
    //print result
    for(int i=2;i<n;i++){
        if(n%i==0){
            printf("not prime");
            return 0;

        }

    }
     printf("number is prime");
     return 0;

}
