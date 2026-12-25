#include <stdio.h>

/**
 * menu - Display calculator menu
 */
void menu(void)
{
	printf("1. Addition\n");
	printf("2. Subtraction\n");
	printf("3. Multiplication\n");
	printf("4. Division\n");
	printf("0. Exit\n");
	printf("Enter your choice: ");
}

/**
 * calculate - Perform arithmetic operation
 * @choice: Selected operation
 * @a: First number
 * @b: Second number
 */
void calculate(int choice, int a, int b)
{
	switch (choice)
	{
	case 1:
		printf("Result: %d\n", a + b);
		break;
	case 2:
		printf("Result: %d\n", a - b);
		break;
	case 3:
		printf("Result: %d\n", a * b);
		break;
	case 4:
		if (b == 0)
			printf("Error: division by zero\n");
		else
			printf("Result: %d\n", a / b);
		break;
	}
}

/**
 * main - Simple calculator
 * Return: Always 0
 */
int main(void)
{
	int choice, a, b;

	while (1)
	{
		menu();

		if (scanf("%d", &choice) != 1)
			return (0);

		if (choice == 0)
			break;

		if (choice < 1 || choice > 4)
		{
			printf("Invalid choice\n");
			continue;
		}

		printf("Enter two numbers: ");
		if (scanf("%d %d", &a, &b) != 2)
			return (0);

		calculate(choice, a, b);
	}
	return (0);
}
