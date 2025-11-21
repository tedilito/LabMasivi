#include <iostream>

int main()
{
    //5.Да се сьздаде конзолно приложение за вьвеждане слементи на двумерен масив и
    // намиране сумата на елементите във всеки ред.


	int matrix[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf_s("%d", &matrix[i][j]);
        }
	}


    for (int i = 0; i < 3; i++)
    {
        int sum = 0;
        for (int j = 0; j < 3; j++)
        {
            sum += matrix[i][j];
        }
        printf("Sum row %d: %d\n", i, sum);
	}

   
}
