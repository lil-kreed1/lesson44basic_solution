#include"util.h"

void user_init(int array[SIZE], int length) {
	cout << "Input your array elements: ";
	for (int i = 0; i < length; i++)
	{
		cin >> array[i];
	}
}


void print(string msg) {
	cout << msg << endl;;
}