#include "logic.h"

int count_non_zero_elements(int array[SIZE],int length) {
	int non_zero_count = 0;

	for (int i = length - 1; i >= 0; i--)
	{
		if (array[i] != 0) {
			non_zero_count++;
		}
	}

	return non_zero_count;
}