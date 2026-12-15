#include <stdio.h>

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    int n = 0;
    int count = 0;
    double x;
    double previous;

    printf("Введите количество чисел:\n");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Ошибка\n");
        return 1;
    }

    printf("Введите числа:\n");
    if (scanf("%lf", &previous) != 1)
    {
        printf("Ошибка\n");
        return 1;
    }

    for (int i = 2; i <= n; i++)
    {
        if (scanf("%lf", &x) != 1)
        {
            printf("Ошибка\n");
            return 1;
        }

        if (x > previous)
        {
            count++;
        }

        previous = x;
    }

    printf("Количество чисел, больших своего соседа слева: %d\n", count);
    return 0;
}
