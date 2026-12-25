
#include <stdio.h>

int main(void)
{
    int table[10];
    int count, key, target;
    int position, probes;

    for (int i = 0; i < 10; i++)
        table[i] = -1;

    if (scanf("%d", &count) != 1)
        return 0;

    if (count < 0 || count > 10)
        return 0;

    // 線形探索でデータを挿入する
    for (int i = 0; i < count; i++)
    {
        if (scanf("%d", &key) != 1)
            return 0;

        for (int step = 0; step < 10; step++)
        {
            position = (key % 10 + step) % 10;

            if (table[position] == key)
                break;

            if (table[position] == -1)
            {
                table[position] = key;
                break;
            }
        }
    }

    if (scanf("%d", &target) != 1)
        return 0;

    // 探索したバケット数を数える
    for (int step = 0; step < 10; step++)
    {
        position = (target % 10 + step) % 10;
        probes = step + 1;

        if (table[position] == target)
        {
            printf("idx=%d probes=%d\n", position, probes);
            return 0;
        }

        if (table[position] == -1)
        {
            printf("idx=-1 probes=%d\n", probes);
            return 0;
        }
    }

    printf("idx=-1 probes=10\n");

    return 0;
}
