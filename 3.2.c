#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает целое число с клавиатуры
 * @return Считанное значение
 */
int getInt(void);

/**
 * @brief Проверяет, что n - положительное число
 * @param n - количество членов ряда
 */
void checkN(const int n);

/**
 * @brief Считает сумму первых n членов последовательности
 * @param n - количество членов ряда
 * @return Рассчитанная сумма
 */
double sum_calculate(const int n);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void)
{
    printf("Введите n - количество членов ряда:\n");
    int n = getInt();
    checkN(n);

    double sum = sum_calculate(n);
    printf("Сумма = %.15f\n", sum);
    return 0;
}

double sum_calculate(const int n)
{
    double sum = 0.0;
    double element = 1.0;

    for (int k = 0; k < n; k++)
    {
        sum += element;
        element = -element / (k + 1.0);
    }
    return sum;
}

int getInt(void)
{
    int n = 0;
    if (scanf("%d", &n) != 1)
    {
        printf("Ошибка\n");
        exit(1);
    }
    return n;
}

void checkN(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка\n");
        exit(1);
    }
}
