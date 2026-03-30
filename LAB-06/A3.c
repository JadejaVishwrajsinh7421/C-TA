//Demonstrate the difference between structure and union.

#include <stdio.h>

struct StructExample {
    int x;
    int y;
};

union UnionExample {
    int x;
    int y;
};

int main() {
    struct StructExample s;
    union UnionExample u;

    // Assign values to struct members
    s.x = 10;
    s.y = 20;

    printf("STRUCT:\n");
    printf("s.x = %d\n", s.x);
    printf("s.y = %d\n", s.y);
    printf("Size of struct = %zu bytes\n\n", sizeof(s));

    // Assign values to union members
    u.x = 10;
    printf("UNION after u.x = 10:\n");
    printf("u.x = %d\n", u.x);
    printf("u.y (shared memory) = %d\n\n", u.y);

    u.y = 20;
    printf("UNION after u.y = 20:\n");
    printf("u.x (overwritten) = %d\n", u.x);
    printf("u.y = %d\n", u.y);
    printf("Size of union = %zu bytes\n", sizeof(u));

    return 0;
}
