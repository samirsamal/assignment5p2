#include <stdio.h>

int main() {
	int count = 1;
	int number;
	int total = 0;

	while (1) {
		if (count > 10) {
			break;
		}
		printf("Enter a number: ");
		scanf("%d", &number);
		
		total += number;

		count++;
	}
	printf("your total is:, %d", total);
}