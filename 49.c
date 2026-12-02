#include<stdio.h>
int main()
{
    int a[5],min,i,j,c;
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
    for(i=0;i<5-1;i++)
    {
        min=i;
        for(j=i+1;j<5;j++)
        {
            if(a[j]>a[min])
            {
                min=j;
            }
        }
        c=a[i];
        a[i] = a[min];
        a[min] = c;
    }
    printf("After");
    for(int i=0;i<5;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");

}