#include<stdio.h>

void add(int a,int b)
{
    int add;
    if(a==b)
    {
        printf("both the numbers value are equal");
    }
    else if(a>b)
    {
        printf("%d is greater than %d",a,b);
    }
    else
    {
        printf("%d is less than %d",a,b);
    }
}
int main()
{
    int a,b;
    int x;
    printf("enter the value of a : ");
    scanf("%d",&a);
    printf("enter the value of b : ");
    scanf("%d",&b);
    add(a,b);
}
