#include "logic.h"

int recursion(int num) {
	if (num == 0) {
		return false;
	}

	if (num % 3 != 0) {
		return true;
	}

	return recursion(num / 3);
}

bool is_power_of_three(int num) {
	if (num <= 0) {
		return false;
	}

	return recursion(num);
}