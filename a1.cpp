#include <stdio.h>
#include <windows.h> // 必须包含
/**
 * 比较两个整数
 * 返回值：
 *   -1: a 小于 b
 *    0: a 等于 b
 *    1: a 大于 b
 */
int compare_int(int a, int b)
{SetConsoleOutputCP(65001);
    if (a < b) {
        return -1;
    }
    if (a > b) {
        return 1;
    }
    return 0;
}

int main(void)
{
    int a = 104;
    int b = 20;

    printf("比较结果：      %d\n", compare_int(a, b));
    return 0;
}
