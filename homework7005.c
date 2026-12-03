#include <stdio.h>

#define MAX_SIZE 200005

int main()
{
    int N, n, i, j, r, bPrev, ok;
    int arr[MAX_SIZE];

    scanf("%d", &N);
    for (j = 0; j < N; j++) {
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d", &arr[i]);     /* 必须先把这一组全部读完 */
        }

        ok = 1;
        bPrev = 0;                    /* 前一天 B 送来的份数 */

        for (i = 0; i < n; i++) {
            r = arr[i] - bPrev;       /* 扣掉前一天 B 送的份数 */

            if (r < 0) {
                ok = 0;
                break;
            }

            if (i == n - 1) {
                /* 最后一天不能用 B，剩下的必须能用 A 凑成 */
                if (r % 2 != 0) {
                    ok = 0;
                }
                bPrev = 0;
            } else {
                bPrev = r % 2;        /* 奇数才需要一个 B */
            }
        }

        if (ok) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}