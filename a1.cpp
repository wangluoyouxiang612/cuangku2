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
{
    if (a < b) {
        return -1;
    }
    if (a > b) {
        return 1;
    }
    return 0;
}

/**
 * 冒泡排序（升序）
 * arr: 待排序数组
 * n:   数组元素个数
 */
void bubble_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; // 本轮是否发生过交换

        // 每轮结束后，末尾的 i 个元素已经排好，无需再比较
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = 1;
            }
        }

        // 如果本轮没有交换，说明数组已经有序，提前结束
        if (!swapped) {
            break;
        }
    }
}


int main(void)
{
    SetConsoleOutputCP(65001);

    int a = 201;
    int b = 20;
    int arr[7] = {64, 34, 25, 12, 22, 11, 90};

    printf("比较结果：      %d\n\n", compare_int(a, b));

    bubble_sort(arr, 7);

    for (int i = 0; i < 7; i++) {
        printf("排序：      %d\n", arr[i]);
    }

    return 0;
}

