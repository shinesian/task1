#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 * @brief возводит число в квадрат или четвёртую степень по его знаку
 * @param x исходное число
 * @return результат возведения в степень
 */
double s(double x);

/**
 * @brief считывает и проверяет одно действительное число
 * @return введенное число
 */
double getDouble();

/**
 * @brief считывает три числа и выводит результаты их обработки
 * @return 0 при успешном выполнении, 1 при ошибке ввода
 */
int main()
{
    printf("Enter a\n");
    double a = getDouble();
    printf("Enter b\n");
    double b = getDouble();
    printf("Enter c\n");
    double c = getDouble();

    a = s(a);
    b = s(b);
    c = s(c);
    printf("a = %lf\nb = %lf\nc = %lf\n", a, b, c);
    return 0;
}

double s(double x)
{
    if (x >= 0)
    {
        return pow(x, 2);
    }
    else
    {
        return pow(x, 4);
    }
}

double getDouble()
{
    double x;
    if (scanf("%lf", &x) != 1)
    {
        printf("Error\n");
        exit(1);
    }
    return x;
}
