// Calculator.c
#include "Calculator.h"

float Addition(float arg_1, float arg_2)
{
	return arg_1 + arg_2;
}

float Subtraction(float arg_1, float arg_2)
{
	return arg_1 - arg_2;
}

float Multiplication(float arg_1, float arg_2)
{
	return arg_1 * arg_2;
}

float Division(float arg_1, float arg_2)
{
	if (arg_2 == 0) // Проверка деления на 0
	{
		printf("Деление на ноль!\n");
		return INFINITY;
	}
	else
	{
		return arg_1 / arg_2;
	}
}

float Max(float arg_1, float arg_2)
{
	return (arg_1 > arg_2) ? arg_1 : arg_2;
}

float Min(float arg_1, float arg_2)
{
	return (arg_1 < arg_2) ? arg_1 : arg_2;
}