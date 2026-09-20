//Q71: Read and print a matrix.

#include <stdio.h>

int main(void)
{
	int rows, columns;
	int matrix[100][100];

	printf("Enter rows and columns: ");
	if (scanf("%d %d", &rows, &columns) != 2 ||
		rows < 1 || rows > 100 || columns < 1 || columns > 100)
	{
		printf("Invalid matrix dimensions.\n");
		return 1;
	}

	printf("Enter matrix elements:\n");
	for (int row = 0; row < rows; row++)
	{
		for (int column = 0; column < columns; column++)
		{
			if (scanf("%d", &matrix[row][column]) != 1)
			{
				printf("Invalid matrix element.\n");
				return 1;
			}
		}
	}

	for (int row = 0; row < rows; row++)
	{
		for (int column = 0; column < columns; column++)
		{
			if (column > 0)
			{
				printf(" ");
			}
			printf("%d", matrix[row][column]);
		}
		printf("\n");
	}

	return 0;
}