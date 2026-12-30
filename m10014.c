#include<stdio.h>
int main()
{
    long long n,a[1000];
    scanf("%lld",&n);
    a[0]=1;
    a[1]=1;
    for(int i=2;i<=n;i++)
    {
        a[i]=a[i-1]+a[i-2];
    }
    printf("%lld\n",a[n-1]);
    return 0;
}