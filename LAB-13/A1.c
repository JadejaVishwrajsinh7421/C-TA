// Illustrate the use of #define preprocessor. 
#include <stdio.h>

#define PI 3.1416
#define AREA(r) (PI * r * r)  

void main()
{
    float radius;

    printf("Enter radius: ");
    scanf("%f", &radius);

    printf("Area = %.2f", AREA(radius));

}
