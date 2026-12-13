#include <stdio.h>

void add(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("\nCall by value:");
    printf("\na = %d, b = %d", a, b);
}

void callbyreference(int *c, int *d)
{
    int temp;
    temp = *c;
    *c = *d;
    *d = temp;

    printf("\nCall by reference:");
    printf("\nc = %d, d = %d", *c, *d);
}

int main()
{
    int a, b, c, d;

    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    printf("Enter c and d: ");
    scanf("%d %d", &c, &d);

    add(a, b);

    callbyreference(&c, &d);

    return 0;
}
