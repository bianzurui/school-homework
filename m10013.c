#include<stdio.h>
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int x=0,y=0;
    for(int i=0;i<m;i++)
    {
        x++;
        y=y+6;
    }
    if(n>=x&&n<=y)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
    return 0;
}