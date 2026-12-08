#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <float.h>

/
 * @brief Вычисляет значение функции по заданной формуле
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/
 * @brief Считывает с клавиатуры число с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите начало интервала (0.4):\n");
    double beginning = getDouble();
    printf("Введите конец интервала (1):\n");
    double end = getDouble();
    printf("Введите шаг интервала (0.05):\n");
    double step = getDouble();

    if (step <= 0 || beginning > end)
    {
        printf("Ошибка: проверьте границы интервала и шаг.\n");
        return 1;
    }

    printf("x\t\tY\n");
    for (double x = beginning; x <= end + DBL_EPSILON; x += step)
    {
        if (x < 0)
        {
            printf("%.2f\t\tОтсутствует решение\n", x);
        }
        else
        {
            printf("%.2f\t\t%lf\n", x, Y(x));
        }
    }
    return 0;
}

double Y(const double x)
{
    return x + sqrt(x) + cbrt(x) - 2.5;
}

double getDouble()
{
    double val = 0.0;
    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка\n");
        exit(1);
    }
    return val;
}
