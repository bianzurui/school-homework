#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d",&x);
    if(x<=0)
    {
        y=-5*x-2;
        printf("%d\n",y);
    }
    else if(x>0 && x<20)
    {
        y=5*x-1;
        printf("%d\n",y);
    }
    else if(x>=20 && x<=200)
    {
        y=x*(x+6);
        printf("%d\n",y);
    }
    else
    {
        y=x%100;
        printf("%d\n",y);
    }
    return 0;
}
