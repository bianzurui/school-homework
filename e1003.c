#include <stdio.h>

int main() {
    int r, c, t;
    if (scanf("%d %d %d", &r, &c, &t) != 3) {
        return 0;
    }

    int a[20][20] = {0};
    int num = 1;

    if (t == 1) {
        // 蛇形机关1：按行左右穿梭
        for (int i = 0; i < r; i++) {
            if (i % 2 == 0) {
                for (int j = 0; j < c; j++) {
                    a[i][j] = num++;
                }
            } else {
                for (int j = c - 1; j >= 0; j--) {
                    a[i][j] = num++;
                }
            }
        }
    } else if (t == 2) {
        // 蛇形机关2：按列上下蜿蜒
        for (int j = 0; j < c; j++) {
            if (j % 2 == 0) {
                for (int i = 0; i < r; i++) {
                    a[i][j] = num++;
                }
            } else {
                for (int i = r - 1; i >= 0; i--) {
                    a[i][j] = num++;
                }
            }
        }
    } else if (t == 3) {
    int x = 0, y = 0;      // 当前所在的行列位置
    int num = 1;           // 当前要填的数字
    a[0][0] = 1;           // 先把起点 (0,0) 填上 1

    while (num < r * c) {
        // 1. 一直往下走（x + 1），直到撞底或撞到填过的格子
        while (x + 1 < r && a[x + 1][y] == 0) {
            x++;
            a[x][y] = ++num;
        }

        // 2. 一直往右走（y + 1），直到撞右墙或撞到填过的格子
        while (y + 1 < c && a[x][y + 1] == 0) {
            y++;
            a[x][y] = ++num;
        }

        // 3. 一直往上走（x - 1），直到撞顶或撞到填过的格子
        while (x - 1 >= 0 && a[x - 1][y] == 0) {
            x--;
            a[x][y] = ++num;
        }

        // 4. 一直往左走（y - 1），直到撞左墙或撞到填过的格子
        while (y - 1 >= 0 && a[x][y - 1] == 0) {
            y--;
            a[x][y] = ++num;
        }
    }
}
    // 按题目要求输出：每个数字占5格且左对齐
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%-5d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}