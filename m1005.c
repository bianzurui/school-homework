#include <stdio.h>

int main()
{
    int t, n, x;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        int p = 0, q = 0;
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &x); // 自动跳过空格和回车，还能完整读入两位数、三位数
            if (x % 2 == 0)
            {
                p += x;
            }
            else
            {
                q += x;
            }
        }
        if (p > q)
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