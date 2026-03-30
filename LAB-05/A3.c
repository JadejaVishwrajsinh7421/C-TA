// Find the power of any number using recursion

#include<stdio.h>
int powerFunc(int,int);

void main(){
    int power,base;

    printf("Enter the Power and Base:\n");
    scanf("%d %d",&power,&base);
    int res = powerFunc(power,base);
    printf("%d ^ %d is %d\n",base,power,res);
}

int powerFunc(int pow , int base){
    if (pow == 0){
        return 1;
    }
    else{
        return base*powerFunc(pow-1,base);
    }
}