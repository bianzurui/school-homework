#include <stdio.h>

int main()
{
    int n, i, a[4], b[4], sum;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d %d %d %d", &a[0], &a[1], &a[2], &a[3]);
        scanf("%d %d %d %d", &b[0], &b[1], &b[2], &b[3]);
        scanf("%d", &sum);

        // 分别找两个队友的最大实力值（允许选同职业）
        int max_a = a[0];
        int max_b = b[0];
        for (int j = 1; j < 4; j++)
        {
            if (a[j] > max_a) max_a = a[j];
            if (b[j] > max_b) max_b = b[j];
        }

        int t = sum - max_a - max_b;

        if (t > 160)
        {
            printf("Sad\n");
        }
        else
        {
            if (t < 30)
            {
                t = 30;
            }
            printf("%.1f\n", t * 0.1);
        }
    }
    return 0;
}