#include <iostream>

int main()
{
	//2.Да се създаде конзолно приложение, с което да се намира сумата и средното аритметично на 
	// 10 реални числа с двойна точност.



	double array[10];
	for (int i = 0; i < 10; i++)
	{
		scanf_s("%lf", &array[i]);
	}

	double sum = 0;
	double avg = 0;

	for (int i = 0; i < 10; i++)
	{
		sum += array[i];
	}

	avg = sum / 10.;
	printf("Sum: %.2lf\n", sum);
	printf("Avg: %.2lf\n", avg);
}