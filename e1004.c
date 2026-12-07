#include<stdio.h>
int main()
{
    int i=0,m=0,n=0,p=0;
    char a[1000];
    while(1)
    {
        a[i]=getchar();
        if(a[i]=='\n' || a[i]==EOF)
        {
            break;
        }
        i++;
    }
    for(int j=0;j<=i;j++)
    {
        if(a[j]-'0'>0 && a[j]<='9')
        {
            m++;
        }
        else if(a[j]=='0' && a[j+1]!='x' || a[j+1]!='X' &&a[j+1]>='0'&&a[j+1]<='7')
        {
            n++;
        }
        else if(a[j]=='0' &&  a[j+1]=='x' || a[j+1]=='X')
        {
            p++;
        }
        else if(a[j]=='\n')
        {
            break;
        }
    }
    printf("%d %d %d\n",m,n,p);
    return 0;
}