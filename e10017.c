#include<stdio.h>
int main()
{
    int n,i,a[10000],flag=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int max=0,min,sum;
    for(i=0;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    min=max;
    for(i=0;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    for(i=min;i<=max;i++)
    {
        sum=0;
        for(int j=0;j<n;j++)
        {
            if(a[j]==i)
            {
                sum++;
            }
        }
        if(sum==2)
        {
            printf("%d ",i);
            flag=1;
        }
    }
    if(flag==0)
    {
        printf("none");
    }
    printf("\n");
    return 0;
}