// Demonstrate int, float, double and char pointer

#include <stdio.h>

void main() {
    int a = 10;
    float b = 5.5f;
    double c = 12.3456;
    char d = 'X';

    int *p1 = &a;
    float *p2 = &b;
    double *p3 = &c;
    char *p4 = &d;

    printf("INT:\n");
    printf("value of a = %d\n", a);
    printf("address of a = %p\n", &a);
    printf("by  pointer *p1 = %d\n\n", *p1);

    printf("FLOAT:\n");
    printf("value of b = %f\n", b);
    printf("address of b = %p\n", &b);
    printf("by pointer *p2 = %f\n\n", *p2);

    printf("DOUBLE:\n");
    printf("value of c = %f\n", c);
    printf("address of c = %p\n", &c);
    printf("by pointer *p3 = %f\n\n", *p3);

    printf("CHAR:\n");
    printf("value of d = %c\n", d);
    printf("address of d = %p\n", &d);
    printf("by pointer *p4 = %c\n\n", *p4);
}
