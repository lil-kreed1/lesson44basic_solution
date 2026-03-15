#include "util.h"
#include "logic.h"

int main() {
	int array[SIZE];
	int length;
	int number;

	do {
		system("cls");
		cout << "Input the size of array: ";
		cin >> length;
	} while (length <= 0);

	user_init(array, length);

	print("\naverage number:");
	print(to_string(find_arithmetic_number(array, length)) + ".\n");

	print("\ncount above average number is ");
	print(to_string(count_above_average(array, length)) + ".\n");

	return 0;
}