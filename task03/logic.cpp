#include "logic.h"

int find_max_digit(int n) {
	if (n < 0) {
		n = -n;
	}

	if (n == 0) {
		return 0;
	}

	int last_d = n % 10;

	int max_of_rest = find_max_digit(n / 10);

	return (last_d > max_of_rest) ? last_d : max_of_rest;
}