#include<stdio.h>
int main()
{
    int a[5];
    int b[5],temp;
    printf("Enter value of a");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<5;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");

    for(int i=0;i<5-1;i++)
    {
        for(int j=0;j<5-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("after array value");
    printf("\n");
    for(int i=0;i<5;i++)
    {
        printf("%d",a[i]);
    }
}