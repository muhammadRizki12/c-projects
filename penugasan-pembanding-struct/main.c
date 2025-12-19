#include <stdio.h>

struct numeric{
    int a;
    int b;
}numeric;

int main()
{
    int a = numeric.a = 5;
    int b = numeric.b = 10;

    printf("A + B : %d\n", a + b);
    printf("A - B : %d\n", a - b);
    printf("A > B : %d\n", a > b);
    printf("A < B : %d", a < b);

    return 0;
}
