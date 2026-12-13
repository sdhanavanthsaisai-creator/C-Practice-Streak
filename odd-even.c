#include<stdio.h>
int main()
{
    int rem;
    int a,b;
    b=2;
    printf("enter a number : ");
    scanf("%d",&a);
    rem=a%b;
    switch(rem)
    {
        case 0:
        printf("\n even");
        break;
        case 1:
        printf("\n odd");
        break;
    }
}
