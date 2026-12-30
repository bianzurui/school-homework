#include<stdio.h>
int main()
{
    int a,b,c,i,tmp;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        tmp=a;
        a=b;
        b=tmp;
    }
    if(b>c)
    {
        tmp=b;
        b=c;
        c=tmp;
    }
    if(b-a==c-b)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
    return 0;
}