// Define a function like Macro that should use printf. Define Macro PRINT to print the given integer argument. 

#include <stdio.h>

#define PRINT(x) printf("Value = %d\n", x)

void main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    PRINT(n);  // Macro call

}

