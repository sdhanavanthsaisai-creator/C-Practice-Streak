#include <stdio.h>

int main()
{
    int numbers[10];

    for (int i = 0; i < 10; i++)
    {
        printf("enter the value of %d: ", i);
        scanf("%d", &numbers[i]);
    }

    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int j = 0; j < size; j++)
    {
        printf("%d ", numbers[j]);
    }

    return 0;
}
