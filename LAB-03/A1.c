// Add two numbers using a udf.

#include <stdio.h>

int add(){
    int a,b,sum;
    printf("enter two numbers");
    scanf("%d %d",&a,&b);

    sum = a+b;
    printf("sum is %d\n",sum);
}

void main()
{
   add();
}
