#include <stdio.h>

int main()
{
    int a[3][4];
    int i, j;
    int sum1=0;
    int sum2=0;
    int sum3=0;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("Enter the value: ");
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            if(i==0)
            {
                sum1=sum1+a[0][j];
            }
            else if(i==1)
            {
                sum2=sum2+a[1][j];
            }
            else
            {
                sum3=sum3+a[2][j];
            }
        }
    }
    float avg1,avg2,avg3;
    avg1 = (float)sum1 / 4.0f;
    avg2 = (float)sum2 / 4.0f;
    avg3 = (float)sum3 / 4.0f;
    printf("the sum of the all subjects for student 1 is : %d \n",sum1);
    printf("the sum of the all subjects for student 2 is : %d \n",sum2);
    printf("the sum of the all subjects for student 3 is : %d \n",sum3);
    printf("the avg of the all subjects for student 1 is : %f \n",avg1);
    printf("the avg of the all subjects for student 2 is : %f \n",avg2);
    printf("the avg of the all subjects for student 3 is : %f \n",avg3);
    return 0;
}
