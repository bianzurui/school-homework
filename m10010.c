#include<stdio.h>
int main()
{
    int a[32];
    long long sum=0;
    for(int i=0;i<32;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<32;i++)
    {
        long long tmp=1;
        if(a[i]==0)
        {
            continue;
        }
        else
        {
            for(int j=0;j<i;j++)
            {
                tmp=tmp*2;
            }
            sum=sum+tmp;
        }
    }
    printf("%lld\n",sum);
    return 0;
}