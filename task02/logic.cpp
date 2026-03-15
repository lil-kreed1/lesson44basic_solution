#include"logic.h"

int cout_elements_great_number(int array[SIZE], int length, int n) {
	int check = 0;
	for (int i = 0; i < length; i++)
	{
		if (array[i] > n) {
			check++;
		}
	}
	return check;
}