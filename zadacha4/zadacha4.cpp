#include <iostream>

int main()
{

	//4. Да се създаде конзолно приложение за сумиране на две матрици. Стойностите на елементите да се въвежда
	// от клавиатура. 


	int matrix1[3][3];
	int matrix2[3][3];

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			scanf_s("%d", &matrix1[i][j]);
		}
	}

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			scanf_s("%d", &matrix2[i][j]);
		}
	}


	int sum = 0;


	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			sum += matrix1[i][j] + matrix2[i][j];
		}
	}


	printf("Sum matrix: %d\n", sum);
}
