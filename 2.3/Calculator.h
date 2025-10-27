// Calculator.h
#include <math.h>

float Addition(float arg_1, float arg_2); // Сложение
float Subtraction(float arg_1, float arg_2); // Вычитание
float Multiplication(float arg_1, float arg_2); // Умножение
float Division(float arg_1, float arg_2); // Деление
float Max(float arg_1, float arg_2); // Максимум
float Min(float arg_1, float arg_2); // Минимум

// Структура номера функции и её указателя
typedef struct Select 
{
	int func;
	float (*function)(float, float);
} Select;