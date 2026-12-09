#include "my_libc.h"

int
my_atoi(const char *nptr)
{
	long n;
	int sign;

	while (my_isspace((unsigned char)*nptr))
		nptr++;
	sign = 1;
	if (*nptr == '+' || *nptr == '-') {
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	n = 0;
	while (my_isdigit((unsigned char)*nptr)) {
		n = n * 10 + (*nptr - '0');
		nptr++;
	}
	return ((int)(sign * n));
}