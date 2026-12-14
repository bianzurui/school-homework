#include<stdio.h>
int main()
{
    int n,i,s=1,a[10000]={0};
    scanf("%d",&n);
    for(i=1;n>0;i++)
    {
        s=s*2;
        a[i]=a[i]+1;
        if(s>=n)
        {
            s=s/2;
            n=n-s;
            continue;
        }
    }

}