#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int validate_parameters(int a)
{
    if (a > 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

double area_triangle(double a)
{
    return a * a / 2.0;
}

void print_parameters(int a)
{
    printf("Первый катет: %d\n", a);
    printf("Второй катет: %d\n", a);
    printf("Прямой угол: 90 градусов\n");
}

void definition_triangle(void)
{
    printf("Прямоугольный равнобедренный треугольник -\n");
    printf("это треугольник, у которого один угол равен\n");
    printf("90 градусов, а два катета равны.\n");
}

void draw_triangle(int a)
{
    int width = 2 * a - 1;

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf(" ");
        }

        if (i == 0)
        {
            for (int j = 0; j < width; j++)
            {
                printf("*");
            }
        }
        else if (i == a - 1)
        {
            printf("*");
        }
        else
        {
            printf("*");

            for (int j = 0; j < width - 2 * i - 2; j++)
            {
                printf(" ");
            }

            printf("*");
        }

        printf("\n");
    }
}

int main(void)
{
    setlocale(LC_CTYPE, "RUS");

    int choice;
    int a = 0;

    do
    {
        printf("\n===== Это все о фигурах =====\n");
        printf("Прямоугольный равнобедренный треугольник\n\n");

        printf("1. Задать параметры фигуры\n");
        printf("2. Нарисовать фигуру\n");
        printf("3. Вывести параметры\n");
        printf("4. Проверить параметры\n");
        printf("5. Вычислить площадь\n");
        printf("6. Вывести определение\n");
        printf("0. Выход\n");

        printf("\nВаш выбор: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Введите катет a: ");
                scanf("%d", &a);
                break;

            case 2:
                if (validate_parameters(a) == 1)
                {
                    draw_triangle(a);
                }
                else
                {
                    printf("Недопустимые параметры\n");
                }
                break;

            case 3:
                if (validate_parameters(a) == 1)
                {
                    print_parameters(a);
                }
                else
                {
                    printf("Недопустимые параметры\n");
                }
                break;

            case 4:
                if (validate_parameters(a) == 1)
                {
                    printf("Параметры допустимы\n");
                }
                else
                {
                    printf("Параметры недопустимы\n");
                }
                break;

            case 5:
                if (validate_parameters(a) == 1)
                {
                    printf("Площадь = %.2f\n", area_triangle(a));
                }
                else
                {
                    printf("Недопустимые параметры\n");
                }
                break;

            case 6:
                definition_triangle();
                break;

            case 0:
                printf("Завершение программы\n");
                break;

            default:
                printf("Неверный номер операции\n");
                break;
        }

    } while (choice != 0);

    return 0;
}
