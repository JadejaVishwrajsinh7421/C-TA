// enter a number and print sum of each digit of the number using a while loop.

#include <stdio.h>

void main()
{
    int getnum,n,remainder,sum;
    printf("enter a number to get digit sum:\n");
    scanf("%d",&getnum);

    n=getnum;
    while(n!=0){
        remainder = n % 10;
        sum +=  remainder;
        n = n / 10;
    }
    printf("the sum of digit is %d and given number is %d:\n",sum,getnum);
}