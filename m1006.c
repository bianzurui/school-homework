#include <stdio.h>

// 翻转整数：保留正负号，自动去掉前导零
int reverse_num(int num)
{
    int sign = 1;
    if (num < 0)
    {
        sign = -1;
        num = -num;
    }

    int rev = 0;
    while (num > 0)
    {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    return sign * rev;
}

int main()
{
    char op;
    int x;
    int ans = 0;      // 当前计算结果，初始为 0
    int normal = 0;   // 连续“正常计算”的次数

    while (scanf(" %c", &op) == 1)
    {
        if (op == '#')
        {
            break;
        }

        scanf("%d", &x);

        int valid = 1; // 标记本次是否为“正常计算”

        if (op == '+')
        {
            ans += x;
        }
        else if (op == '-')
        {
            ans -= x;
        }
        else if (op == '*')
        {
            ans *= x;
        }
        else if (op == '/')
        {
            if (x == 0)
            {
                printf("divided by zero\n");
                valid = 0; // 除以 0 不算正常计算
            }
            else
            {
                ans /= x;
            }
        }
        else
        {
            printf("invalid input\n");
            valid = 0; // 非法运算符不算正常计算
        }

        // 如果本次是有效运算
        if (valid)
        {
            if (normal == 2)
            {
                // 前面已经正常计算了 2 次，本次受宇宙射线影响翻转
                ans = reverse_num(ans);
                normal = 0; // 这次翻转不算“正常计算”，计数清零
            }
            else
            {
                normal++; // 正常计算次数 +1
            }
            printf("%d\n", ans);
        }
    }

    return 0;
}