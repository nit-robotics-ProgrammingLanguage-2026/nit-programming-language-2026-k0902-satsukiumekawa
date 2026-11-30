#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    double avg;

    /* 10個の整数をカンマ区切りで読み込む */
    scanf("%d", &data[0]);
    sum += data[0];

    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
        sum += data[i];
    }

    /* 平均値を計算 */
    avg = (double)sum / NUM;

    /* 小数点以下2桁で表示 */
    printf("%.2f\n", avg);

    return 0;
}
