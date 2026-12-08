#include<stdio.h>
int main()
{
    int n,sum=0;
    scanf("%d",&n);
    int p,q;
    q=n;
    while(q>0)
    {
        p=q%10;
        sum=sum+p;
        q=q/10;
    }
    printf("%d\n",sum);
    return 0;
}