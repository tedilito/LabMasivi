
#include <iostream>

int main()
{

	//1.Да се създаде конзолно приложение, което въвежда 10 цели числа и се извеждат в прав и обратен ред.


	int array[10];
	for (int i = 0; i < 10; i++)
	{
		scanf_s("%d", &array[i]);
	}


	printf("Prav red\n");
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", array[i]);
	}
	printf("\n");
	printf("obraten red\n");
	for (int i = 10 - 1; i >= 0; i--)
	{
		printf("%d ", array[i]);
	}
}

