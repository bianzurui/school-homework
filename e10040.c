#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,a[10000];
    double c;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        if(a[i]<0)
        {
            printf("ERROR\n");
        }
        else
        {
            c=sqrt(a[i]);
            printf("%.2f\n",c);
        }
    }
return 0;
}