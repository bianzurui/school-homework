#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        int m, a[105];
        scanf("%d", &m); // 先读入这一组有多少个整数

        for (int j = 0; j < m; j++) {
            scanf("%d", &a[j]); // 依次读入这 m 个整数
        }

        // 1. 冒泡排序（从小到大）
        for (int k = 0; k < m - 1; k++) {
            for (int p = 0; p < m - k - 1; p++) {
                if (a[p] > a[p + 1]) {
                    int tmp = a[p];
                    a[p] = a[p + 1];
                    a[p + 1] = tmp;
                }
            }
        }

        // 2. 排序后 a[0] 一定是最小值，往后找第一个严格大于 a[0] 的数就是第二小的数
        int found = 0; // 开关：0 表示还没找到，1 表示找到了
        for (int d = 1; d < m; d++) {
            if (a[d] > a[0]) {
                printf("%d\n", a[d]);
                found = 1;
                break; // 找到第一大的（即第二小的）就立刻结束，不要继续往后找了
            }
        }

        // 3. 如果循环结束还没找到（说明 m=1，或者所有数都和 a[0] 一样大）
        if (found == 0) {
            printf("ERROR\n");
        }
    }

    return 0;
}