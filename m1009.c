#include<stdio.h>
#include<stdlib.h>
int main()
{
    long long n,a,b,p1,q1,p2,q2;
    scanf("%lld %lld %lld",&n,&a,&b);
    p1=(a-1)/n;
    q1=(a-1)%n;
    p2=(b-1)/n;
    q2=(b-1)%n;
    if(llabs(p1-p2)+llabs(q1-q2)==1)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
return 0;
}