// Allocate and de-allocate memory for int, char and float variables at run time.

#include <stdio.h>
#include <stdlib.h>

void main() 
{
    int *pi = (int*) malloc(sizeof(int));
    float *pf = (float*) malloc(sizeof(float));
    char *pc = (char*) malloc(sizeof(char));

    printf("Enter an integer: ");
    scanf("%d", pi);

    printf("Enter a float: ");
    scanf("%f", pf);

    printf("Enter a character: ");
    scanf(" %c", pc);

    printf("You entered:\n");
    printf("Int= %d\n", *pi);
    printf("Float = %f\n", *pf);
    printf("Char = %c\n", *pc);

    free(pi);
    free(pf);
    free(pc);

}
