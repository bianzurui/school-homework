#include<stdio.h>
int main()
{
    int n,i,a[4],b[4],sum,tmp,t;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d %d %d %d",&a[0],&a[1],&a[2],&a[3]);
        scanf("%d %d %d %d",&b[0],&b[1],&b[2],&b[3]);
        scanf("%d",&sum);
        for(int j=0;j<3;j++)
        {
            if(a[j+1]<a[j])
            {
                tmp=a[j];
                a[j]=a[j+1];
                a[j+1]=tmp;
            }
            if(b[j+1]<b[j])
            {
                tmp=b[j];
                b[j]=b[j+1];
                b[j+1]=tmp;
            }
        }
        t=sum-a[3]-b[3];
        double q=t*1.0/10;
        if(t<=160)
        {
            printf("%.1f\n",q);
        }
        else
        {
            printf("Sad\n");
        }
    }
    return 0;
}