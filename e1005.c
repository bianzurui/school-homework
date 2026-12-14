#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int len = n + 15; // 多算 15 位保护精度

    int pi[1030] = {0};
    int term[1030] = {0};
    int tmp[1030] = {0};

    // ========================================================
    // 第一部分：算 + 16 * arctan(1/5)
    // ========================================================
    term[0] = 16;
    int rem = 0;
    for (int i = 0; i <= len; i++) {
        int cur = rem * 10 + term[i];
        term[i] = cur / 5;
        rem = cur % 5;
    }

    for (int k = 0; k < 1000; k++) {
        int odd = 2 * k + 1;

        rem = 0;
        for (int i = 0; i <= len; i++) {
            int cur = rem * 10 + term[i];
            tmp[i] = cur / odd;
            rem = cur % odd;
        }

        if (k % 2 == 0) {
            for (int i = 0; i <= len; i++) {
                pi[i] = pi[i] + tmp[i];
            }
        } else {
            for (int i = 0; i <= len; i++) {
                pi[i] = pi[i] - tmp[i];
            }
        }

        rem = 0;
        for (int i = 0; i <= len; i++) {
            int cur = rem * 10 + term[i];
            term[i] = cur / 25;
            rem = cur % 25;
        }
    }

    // ========================================================
    // 第二部分：算 - 4 * arctan(1/239)
    // ========================================================
    for (int i = 0; i <= len; i++) {
        term[i] = 0;
    }
    term[0] = 4;
    rem = 0;
    for (int i = 0; i <= len; i++) {
        int cur = rem * 10 + term[i];
        term[i] = cur / 239;
        rem = cur % 239;
    }

    for (int k = 0; k < 1000; k++) {
        int odd = 2 * k + 1;

        rem = 0;
        for (int i = 0; i <= len; i++) {
            int cur = rem * 10 + term[i];
            tmp[i] = cur / odd;
            rem = cur % odd;
        }

        if (k % 2 == 0) {
            for (int i = 0; i <= len; i++) {
                pi[i] = pi[i] - tmp[i];
            }
        } else {
            for (int i = 0; i <= len; i++) {
                pi[i] = pi[i] + tmp[i];
            }
        }

        rem = 0;
        for (int i = 0; i <= len; i++) {
            int cur = rem * 10 + term[i];
            term[i] = cur / 57121;
            rem = cur % 57121;
        }
    }

    // ========================================================
    // 第三部分：从右往左统一整理进位和借位
    // ========================================================
    for (int i = len; i > 0; i--) {
        while (pi[i] < 0) {
            pi[i] = pi[i] + 10;
            pi[i - 1] = pi[i - 1] - 1;
        }
        while (pi[i] >= 10) {
            pi[i] = pi[i] - 10;
            pi[i - 1] = pi[i - 1] + 1;
        }
    }

    // ========================================================
    // 【新增】第四部分：看第 n+1 位进行四舍五入，并处理连锁进位
    // ========================================================
    if (pi[n + 1] >= 5) {
        pi[n] = pi[n] + 1;
        for (int i = n; i > 0; i--) {
            if (pi[i] >= 10) {
                pi[i] = pi[i] - 10;
                pi[i - 1] = pi[i - 1] + 1;
            }
        }
    }

    // ========================================================
    // 第五部分：按题目要求格式输出
    // ========================================================
    printf("%d.\n", pi[0]);

    for (int i = 1; i <= n; i++) {
        printf("%d", pi[i]);
        if (i % 40 == 0) {
            printf("\n");
        } else if (i % 4 == 0 && i != n) {
            printf(" ");
        }
    }
    if (n % 40 != 0) {
        printf("\n");
    }

    return 0;
}