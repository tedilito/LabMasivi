#include <iostream>

int main()
{

	//3.Да се създаде конзолно приложение, косто  намнра стойността и позицията на максималния елемент
	// в едномерен масив от 10 целочисленн елемента.

	int array[10];
	for (int i = 0; i < 10; i++)
	{
		scanf_s("%d", &array[i]);
	}
	int maxNum = -2147483648;
	int postion = -1;
	for (int i = 0; i < 10; i++)
	{
		if (array[i] > maxNum)
		{
			maxNum = array[i];
			postion = i;
		}
	}

	printf("Max number: %d\n", maxNum);
	printf("Position: %d\n", postion);


}

