#include <stdio.h>

int main(void) {
	long long number;
	if (scanf("%lld", &number) != 1) {
		return 1;
	}

	long long reversed = 0;
	while (number > 0) {
		reversed = reversed * 10 + (number % 10);
		number /= 10;
	}

	printf("%lld\n", reversed);
	return 0;
}

