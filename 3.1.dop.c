#include <stdio.h>

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    int beginning = 1;
    int end = 10;
    int step = 1;
    int x;

    printf("Число\tКвадрат\n");
    for (x = beginning; x <= end; x += step)
    {
        printf("%d\t%d\n", x, x * x);
    }
    return 0;
}
