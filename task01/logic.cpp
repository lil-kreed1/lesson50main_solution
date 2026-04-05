#include "logic.h"

int recursion(int num) {
	if (num < 10) {
		return num;
	}

	return recursion(num / 10) + num % 10;
}

int sum(int num) {
	num = (num < 0) ? -num : num;

	return recursion(num);
}