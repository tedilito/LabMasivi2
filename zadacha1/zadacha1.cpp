#include <iostream>

int main()
{
	//1. Да се създаде програма, която създава едномерен масив от 10 реални елемента.
	//а) да се направи проверка от въведените от погр.стойности кои са сетни, при откриване на четни стойности да се повдигнат на зга степен.
	//б при открити нечетни стойносто събираме с 10
	//изход: масив от потро, масив от четните и от нечетните елементи.




	double array[10];

	for (int i = 0; i < 10; i++)
	{
		scanf_s("%lf", &array[i]);
	}

	double arrayChetniChisla[] = { 0,0,0,0,0,0,0,0,0,0 };
	double arrayNeChetniChisla[] = { 0,0,0,0,0,0,0,0,0,0 };


	int iterator1 = 0;
	int iterator2 = 0;

	for (int i = 0; i < 10; i++)
	{
		int num = array[i];


		if (num % 2 == 0.0)
		{
			arrayChetniChisla[iterator1] = pow(num, 3);
			iterator1++;
		}
		else
		{
			arrayNeChetniChisla[iterator2] = array[i] + 10;
			iterator2++;
		}
	}

	printf("\n");
	printf("Initial array:\n");
	for (int i = 0; i < 10; i++)
	{
		printf("[%d] = %.2f\n", i, array[i]);
	}
	printf("\n");
	printf("Even numbers:\n");
	for (int i = 0; i < 10; i++)
	{
		if (arrayChetniChisla[i] != 0)
		{
			printf("[%d] = %.2f\n", i, arrayChetniChisla[i]);
		}
	}
	printf("\n");
	printf("Odd numbers:\n");
	for (int i = 0; i < 10; i++)
	{
		if (arrayNeChetniChisla[i] != 0)
		{
			printf("[%d] = %.2f\n", i, arrayNeChetniChisla[i]);
		}
	}






}

