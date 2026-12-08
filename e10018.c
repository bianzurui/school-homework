#include<stdio.h>

int main()
{
    char a[1000];
    int i = 0;
    while(1)
    {
        a[i] = getchar();
        if(a[i] == '\n' || a[i] == EOF)
        {
            break;
        }
        i++;
    }

    int at_cnt = 0, at_pos = -1;   // 记录 '@' 的个数和位置
    int dot_cnt = 0, dot_pos = -1; // 记录 '.' 的个数和位置

    // 1. 遍历整个字符串，统计 '@' 和 '.'，并检查所有字符是否合法
    for(int j = 0; j < i; j++)
    {
        if(a[j] == '@')
        {
            at_cnt++;
            at_pos = j;
        }
        else if(a[j] == '.')
        {
            dot_cnt++;
            dot_pos = j;
        }
        else if((a[j] < 'a' || a[j] > 'z') &&
                (a[j] < 'A' || a[j] > 'Z') &&
                (a[j] < '0' || a[j] > '9') &&
                (a[j] != '-' && a[j] != '_'))
        {
            // 规则1：除了 '@' 和 '.' 外，三段只能出现字母、数字、下划线、减号
            printf("no\n");
            return 0;
        }
    }

    // 2. 集中检查规则2和规则3的所有位置条件
    if(at_cnt != 1 || dot_cnt != 1 ||       // 必须恰好只有一个 '@' 和一个 '.'
       at_pos == 0 || at_pos == i - 1 ||    // '@' 不能在最前面(0)，也不能在最末位(i-1)
       dot_pos < at_pos ||                  // '.' 必须在 '@' 后面（不能在 username 里）
       dot_pos == at_pos + 1 ||             // '.' 不能紧挨在 '@' 后面
       dot_pos == i - 1)                    // '.' 不能在最末位(i-1)
    {
        printf("no\n");
    }
    else
    {
        printf("yes\n");
    }

    return 0;
}