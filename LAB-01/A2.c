// factorial n 

#include<stdio.h>

void main(){
    int n,i;

    printf("Enter number to find factorial\n");
    scanf("%d",&n);
    int fact =1;
    for(i=n ;i>1;i--){
        fact=fact*i;
    }
    printf("the factorial of %d is %d.",n,fact);
}