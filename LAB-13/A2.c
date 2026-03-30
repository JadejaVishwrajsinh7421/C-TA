// Get current time using __TIME__ 

#include <stdio.h>

int main()
{
    printf("Current compile time: %s", __TIME__);

    return 0;
}
