// Copy one array to another using pointers
#include <stdio.h>

void  main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n], b[n];
    int *p1 = a;   
    int *p2 = b;   

    printf("\nEnter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (p1 + i));   
    }

    
    for (int i = 0; i < n; i++) {
        *(p2 + i) = *(p1 + i);
    }

   
    printf("\nCopied Array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }

}
