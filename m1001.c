#include <stdio.h>

int main()
{
    long long n, w, a, b, i;
    if (scanf("%lld %lld", &n, &w) != 2)
    {
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        scanf("%lld %lld", &a, &b);
        if (a <= w * b)
        {
            printf("Yes\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    return 0;
}