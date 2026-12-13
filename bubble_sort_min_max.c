#include<stdio.h>
int main() 
{
    int a[8] = {14, 6, 21, 3, 18, 9, 2, 11};
    int i,j,temp;
    int size;
    for(i=0;i<7;i++)
    {
        for(j=0;j<7-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("bublle sorted");
    for(i=0;i<8;i++)
    {
        printf("%d \n",a[i]);
    }
    size = sizeof(a) / sizeof(a[0]);

    printf("Smallest: %d\n", a[0]);
    printf("Second smallest: %d\n", a[1]);
    printf("Largest: %d\n", a[size-1]);
    printf("Second largest: %d\n", a[size-2]);
    return 0;
}
