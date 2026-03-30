//  Return the maximum of three floating-point numbers

#include <stdio.h>

float maxNum(float, float, float);

void main()
{
    float a, b, c, num;
    printf("enter three numbers");
    scanf("%f %f %f", &a, &b, &c);
    num = maxNum(a, b, c);
    printf("the maximum num is %f\n", num);
}

float maxNum(float a, float b, float c)
{
       float max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}