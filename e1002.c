#include<stdio.h>
int main()
{
    int n,i=1,sum=0;
    scanf("%d",&n);
    while(sum<n)
    {
        sum=sum+i*(i+1);
        i++;
    }
    printf("%d\n",i-2);
    return 0;
}