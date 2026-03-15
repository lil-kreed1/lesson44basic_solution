#include "util.h"
#include "logic.h"

int main() {
	int array[SIZE];
	int length;
	int n;

	do {
		system("cls");
		cout << "Input the size of array: ";
		cin >> length;
	} while (length <= 0);

	cout << "input one number:";
	cin >> n;

	user_init(array, length);
	print("\n count elements of great number is ");
	print(to_string(cout_elements_great_number(array, length, n)) + ".\n");

	return 0;
}