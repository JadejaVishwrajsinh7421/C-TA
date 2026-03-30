// Count simple interest using a function

#include<stdio.h>

void simple_interset(){
    float amt,rate,time;

    printf("Enter principal amount: \n");
    scanf("%f", &amt);

    printf("Enter rate of interest (in %%): \n");
    scanf("%f", &rate);

    printf("Enter time (in years): \n");
    scanf("%f", &time);

    float si =  (amt*rate*time)/100;

    printf("simple interset is : %f\n",si);
}

void main(){
    simple_interset();
}
