#include<stdio.h>
#include<math.h>
int main() 
{
    //distance between two points
    int x1,x2,y1,y2;
    double dis;
    printf("enter the value for x1 :");
    scanf("%d",&x1);
    printf("enter the value for x2 :");
    scanf("%d",&x2);
    printf("enter the value for y1 :");
    scanf("%d",&y1);
    printf("enter the value for y2 :");
    scanf("%d",&y2);
    dis=sqrt(pow((x1-x2),2)+pow((y1-y2),2));
    printf("distance between two points is : %d",dis);

}
