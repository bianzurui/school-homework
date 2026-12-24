#include<stdio.h>
int main()
{
    int n,i;
    char s[5];
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%s",s);
        if(s[0]=='a'&&s[1]=='b'&&s[2]=='c'||s[0]=='b'&&s[1]=='a'&&s[2]=='c'||s[0]=='a'&&s[1]=='c'&&s[2]=='b'||s[0]=='c'&&s[1]=='b'&&s[2]=='a')
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }

    }
    return 0;
}