#include<stdio.h>
int main()
{
    int n,a[1000],x,y,sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d %d",&x,&y);
    for(int i=x;i<=y;i++)
    {
        if(a[i]%2!=0)
        {
            sum=sum+a[i];
        }
    }
    printf("%d\n",sum);
    return 0;
}