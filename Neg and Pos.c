#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define N 6


int main()
{
    setlocale(LC_ALL, "RUS");

    int array[N];

    int first_negative = -1;

    int second_negative = -1;

    for (int i = 0; i < N; i++)
    {
        printf("Значение array[%d] = ", i + 1);

        scanf("%d", &array[i]);

        if (first_negative == -1 && array[i] < 0)
        {
            first_negative = i;
        }
        else
        {
            second_negative = i;
        }
    }

    int sum = 0;

    int count = 0;

    for (int i = first_negative + 1; i < second_negative; i++)
    {
        sum += array[i];

        count++;
    }

    printf("Среднее арифметическое: %.2f", (float)sum / count);

    return 0;
}