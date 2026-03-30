// Add two distances in feet and inches using structure.

#include <stdio.h>

struct Distance {
    int feet;
    int inch;
};

void  main() {
    struct Distance d1, d2, result;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inch);

    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    if(result.inch >= 12) {
        result.feet += result.inch / 12;
        result.inch = result.inch % 12;
    }

    printf("\nTotal Distance = %d feet %d inches\n", result.feet, result.inch);

}
