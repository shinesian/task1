#include <stdio.h>
#include <math.h>

/
 * @brief Вычисляет значение функции e в степени x
 * @param x - значение переменной x
 * @return Рассчитанное значение функции
 */
double Y(const double x);

/
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    const double begin = 1.0;
    const double end = 2.0;
    const double step = 0.1;
    const double e = 1.0 / 50625.0;

    printf("x\tY\t\tS\n");

    for (int i = 0; begin + i * step <= end; i++)
    {
        double x = begin + i * step;
        double s = 1.0;
        double a = 1.0;
        int n = 1;

        do
        {
            a = a * x / n;
            s += a;
            n++;
        }
        while (fabs(a) > e);

        printf("%.1f\t%.6f\t%.6f\n", x, Y(x), s);
    }

    return 0;
}

double Y(const double x)
{
    return exp(x);
}
