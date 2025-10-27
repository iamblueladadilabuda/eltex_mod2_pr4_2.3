// main.c
#include <stdio.h>
#include "Calculator.h"

#define COUNT_FUNC 6

void Menu()
{
	int func = 0;
	float arg_1 = 0, arg_2 = 0;
	float (*result_ptr)(float, float);

	// Массив структур номеров функций и их указателей
	Select functions[COUNT_FUNC] = { {1, Addition}, {2, Subtraction}, {3, Multiplication}, {4, Division}, {5, Max}, {6, Min} };

	// Ввод функции
	printf("\nВведите номер действия: ");
	scanf_s("%d", &func);
	if (func < 1 || func > 7) return printf("Неккоретный ввод!\n"); // Проверка на корректность ввода
	if (func == 7) exit(0); // Выход

	// Ввод аргументов
	printf("Введите первый аргумент: ");
	scanf_s("%f", &arg_1);
	printf("Введите второй аргумент: ");
	scanf_s("%f", &arg_2);

	for (int i = 0; i < COUNT_FUNC; i++) // Ищем введённую функцию
	{
		if (functions[i].func == func)
		{
			printf("Ответ: %.2f\n", functions[i].function(arg_1, arg_2)); // Находим ответ
		}
	}
}

int main()
{
	printf("Задание 2.2: калькулятор");
	printf("Доступные действия:\n1 - сложение\n2 - вычитание\n3 - умножение\n4 - деление\n5 - max\n6 - min\n7 - выход\n");

	while (1)
	{
		Menu();
	}
}
