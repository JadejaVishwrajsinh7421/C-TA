// Swap two arrays using pointers.

#include <stdio.h>

void main() {
    int n;

    printf("Enter size of arrays: ");
    scanf("%d", &n);

    int a[n], b[n];
    int *p1 = a;
    int *p2 = b;

    printf("\nEnter elements of Array A:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (p1 + i));
    }

    printf("\nEnter elements of Array B:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (p2 + i));
    }

    for (int i = 0; i < n; i++) {
        int temp = *(p1 + i);
        *(p1 + i) = *(p2 + i);
        *(p2 + i) = temp;
    }

    printf("\nAfter Swapping:\n");

    printf("Array A: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p1 + i));
    }

    printf("\nArray B: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }

}
