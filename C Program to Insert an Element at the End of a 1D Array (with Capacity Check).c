#include<stdio.h>
int main() 
{
    int n,arr[10];
    int x,y;
    int z;
    printf("enter the number of elements : ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter the value for[%d] index : ",i);
        scanf("%d",&arr[i]);
    }
    
    for(int j=0;j<n;j++)
    {
        printf("\n the value of index[%d] is %d \n",j,arr[j]);
    }
    x=sizeof(arr)/sizeof(arr[0]);
    printf("\n the size of the string is : %d",x);
    printf("\n enter the number that is supposed to be inserted in the last of the string :");
    scanf("%d",&z);
    if(n==x)
    {
        printf("\n the array list is full ");
    }
    else{
    arr[n]=z;
    n++;
    }
    
    for(int k=0;k<n;k++)
    {
        printf("\n the value of index[%d] is %d \n",k,arr[k]);
    }
}
