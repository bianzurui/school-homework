#include<stdio.h>
int main()
{
    int n,a[10000],sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    double mean;
    mean=sum*1.0/n;
    printf("%.2f\n",mean);
    return 0;
}