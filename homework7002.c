#include<stdio.h>
int main()
{
    int a,b[10000],i,j,k,t;
    scanf("%d",&a);
    for(i=0;i<a;i++)
    {
        scanf("%d",&b[i]);
        t=1+(b[i]-1)*2;
        for(j=0;j<b[i];j++)
        {
            for(k=0;k<t;k++)
            {
                if(k<j || k>t-j-1)
                {
                    printf(" ");
                }
                else
                {
                    printf("*");
                }
            }
            printf("\n");
        }
    }
return 0;
}