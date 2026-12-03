#include <stdio.h>

int main()
{
    char orig[1100];  /* 原始字符串 S，始终保持不变 */
    char s[1100];     /* 每组指令实际操作的字符串 */
    char t[1100];     /* 临时数组 */
    char cmd[40];     /* 一行中的指令串 */
    int origLen, len, k, i, j, c, n, h, d;

    /* 第一行：读入原始字符串（可能含空格） */
    fgets(orig, 1100, stdin);
    origLen = 0;
    while (orig[origLen] != '\n' && orig[origLen] != '\r' && orig[origLen] != '\0') {
        origLen++;
    }
    orig[origLen] = '\0';

    while (1) {
        scanf("%s", cmd);
        if (cmd[0] == 'E') {        /* End：结束输入 */
            break;
        }
        scanf("%d", &k);

        /* 每组指令都从原始字符串开始 */
        len = origLen;
        for (c = 0; c < len; c++) {
            s[c] = orig[c];
        }

        i = 0;
        while (cmd[i] != '\0') {
            if (cmd[i] == 'L') {
                /* 每个字符存两次 */
                j = 0;
                for (c = 0; c < len; c++) {
                    t[j] = s[c];
                    j++;
                    t[j] = s[c];
                    j++;
                }
                len = j;
                for (c = 0; c < len; c++) {
                    s[c] = t[c];
                }
                i++;
            }
            else if (cmd[i] == 'R') {
                /* 倒过来存 */
                for (c = 0; c < len; c++) {
                    t[c] = s[len - 1 - c];
                }
                for (c = 0; c < len; c++) {
                    s[c] = t[c];
                }
                i++;
            }
            else if (cmd[i] == 'D') {
                /* 读出 D 后面的数字 n */
                i++;
                n = 0;
                while (cmd[i] >= '0' && cmd[i] <= '9') {
                    n = n * 10 + (cmd[i] - '0');
                    i++;
                }

                h = len / 2;            /* 中心左侧的字符数 */
                d = (n < h) ? n : h;    /* 实际要删除的个数 */

                j = 0;
                for (c = 0; c < h - d; c++) {
                    t[j] = s[c];
                    j++;
                }
                for (c = h; c < len; c++) {
                    t[j] = s[c];
                    j++;
                }
                len = j;
                for (c = 0; c < len; c++) {
                    s[c] = t[c];
                }
            }
            else {
                i++;
            }
        }

        /* 输出第 k 个字符；若不存在则输出 NULL */
        if (k >= 1 && k <= len) {
            printf("%c\n", s[k - 1]);
        } else {
            printf("NULL\n");
        }
    }

    return 0;
}