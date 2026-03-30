// pattern
// 1
// 23
// 456
// 78910

#include <stdio.h>

void main()
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0;j<i;j++){
            printf("%d",i+j);
        }
        printf("\n");
    }
}