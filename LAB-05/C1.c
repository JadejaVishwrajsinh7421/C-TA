// Find the reverse of any number using recursion.

#include<stdio.h>
 
// static keyword 
int reversedNum(int num,int rev){
    if(num == 0){
        return rev;
    }
    int dig =num%10;
    rev =dig+(rev*10);
    return reversedNum(num/10,rev);
}

void main(){
    int getNum;
    printf("Enter the num to find reverse:\n");
    scanf("%d",&getNum);

    int revNum = reversedNum(getNum,0);
    printf("%d",revNum);
}

