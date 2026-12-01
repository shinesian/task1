#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 * @brief вычисляет значение y
 * @param x значение аргумента х
 * @param a значение а из таблицы
 * @return значение функции y.
 */
double Y(const double x, const double a);

/**
/**
 * @brief считывает с клавиатуры значение с плавающей точкой
 * @return считанное значение
 */
double getDouble();

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Enter x\n");
    double x = getDouble();
    const double a = 2.8;
    double y = Y(x, a);
    printf("y = %lf\n", y);
    return 0;
}

double Y(const double x, const double a)
{
    if (x < 1.2)
    {
        return a * pow(x, 2) + 4;
    }
    else
    {
        return (a + 4 * x) * sqrt(pow(x, 2 * a));
    }
}

double getDouble()
{
    double x = 0.0;
    if (scanf("%lf", &x) != 1)
    {
        printf("Error\n");
        exit(1);
    }
    return x;
}
