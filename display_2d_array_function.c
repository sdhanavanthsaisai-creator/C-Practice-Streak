#include <stdio.h>

void display(int arr[2][2], int r, int c);

int main()
{
    int arr[2][2], r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    display(arr, r, c);

    return 0;
}

void display(int arr[2][2], int r, int c)
{
    int i, j;

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
