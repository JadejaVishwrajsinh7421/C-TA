// Store n elements in an array and print the elements using pointer

#include <stdio.h>

void main() {
    int size;

    printf("Enter size of array: ");
    scanf("%d", &size);

    int arr[size];     
    int *ptr = arr;   

    printf("\nEnter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", (ptr + i)); 
    }

    printf("\nArray elements using pointer:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(ptr + i));  
    }

}
