// Swap elements of two integer arrays using user user-defined function

#include <stdio.h>
void swapFunc(int[],int);

void main()
{
    int arr[20];

    // read array
    for (int i = 0; i < 20; i++){
        printf("arr[%d] =",i);
        scanf("%d",&arr[i]);
    }

    printf("before swap\n");
    for (int i = 0; i < 20; i++)
    {
        printf("%d ", arr[i]);
    }

    swapFunc(arr, 20);

    printf("after swap\n");
    for (int i = 0; i < 20; i++)
    {
        printf("%d ", arr[i]);
    }
    
}
void swapFunc(int arr[],int size)
    {
        int n1,n2;
        printf("\nthe two postions to swap accd to array start with 0\n");
        scanf("%d %d",&n1,&n2);

        for(int i=0 ;i<=n2;i++){
            if(arr[i]== arr[n2]){
                int temp = arr[n1];
                arr[n1] = arr[n2];
                arr[n2] = temp;
            }
        }
    }