#include <stdio.h>

int main()
{
    long long sum = 0, n;
    int y = 1970, flag = 0, t, m, d;
    scanf("%lld", &n);

    while (1)
    {
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
        {
            sum = sum + 366;
        }
        else
        {
            sum = sum + 365;
        }
        y++;
        if (sum > n)
        {
            break;
        }
    }

    y = y - 1; // 先把多加的 1 减回来，再去判断这一年是不是闰年

    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
    {
        sum = sum - 366;
        flag = 1;
    }
    else
    {
        sum = sum - 365;
    }

    t = n - sum;
    int s = 0, j;

    if (flag == 0)
    {
        for (j = 1; j <= 12; j++)
        {
            if (j == 1 || j == 3 || j == 5 || j == 7 || j == 8 || j == 10 || j == 12)
            {
                s = s + 31;
            }
            else if (j == 2)
            {
                s = s + 28;
            }
            else
            {
                s = s + 30;
            }

            if (s > t)
            {
                m = j;
                if (j == 1 || j == 3 || j == 5 || j == 7 || j == 8 || j == 10 || j == 12)
                {
                    s = s - 31;
                }
                else if (j == 2)
                {
                    s = s - 28;
                }
                else
                {
                    s = s - 30;
                }
                d = t - s + 1;
                break;
            }
        }
    }
    else
    {
        for (j = 1; j <= 12; j++)
        {
            if (j == 1 || j == 3 || j == 5 || j == 7 || j == 8 || j == 10 || j == 12)
            {
                s = s + 31;
            }
            else if (j == 2)
            {
                s = s + 29;
            }
            else
            {
                s = s + 30;
            }

            if (s > t)
            {
                m = j;
                if (j == 1 || j == 3 || j == 5 || j == 7 || j == 8 || j == 10 || j == 12)
                {
                    s = s - 31;
                }
                else if (j == 2)
                {
                    s = s - 29;
                }
                else
                {
                    s = s - 30;
                }
                d = t - s + 1;
                break;
            }
        }
    }

    printf("%04d-%02d-%02d\n", y, m, d);
    return 0;
}