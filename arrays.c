#include<stdio.h>
int main() 
{
    int numbers[]={100, 90,80,70,100,90,80};
    int size=sizeof(numbers)/sizeof(numbers[0]);
    for(int i=0;i<=size;i++)
    {
        printf("\n %d \n",numbers[i]);
    }
}
