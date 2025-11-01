#include <stdlib.h>
#include <stdio.h>

int main(void)
{
	float wage=0, sale = 0;
	printf("Enter sales in dollars(-1 to end):");
	scanf_s("%f", &sale);
	while(1){
		if (sale == -1.0)
			break;
		if (sale != -1.0)
		{
			wage = 200.00 + sale * 0.09;
			printf("Salary is:%.2f\n", wage);
		}
		printf("Enter sales in dollars(-1 to end):");
		scanf_s("%f", &sale);

	}

	system("pause");
	return 0;
}