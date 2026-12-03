#include<stdio.h>
int main()
{
    int n,a[10000],i,sum=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int x,y;
    scanf("%d %d",&x,&y);
    for(int j=x;j<=y;j++)
    {
        if(a[j]%2!=0)
        {
            sum=sum+a[j];
        }
    }
    printf("%d\n",sum);
    return 0;
}