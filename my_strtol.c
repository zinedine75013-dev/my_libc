#include <errno.h>
#include <limits.h>

#include "my_libc.h"

long
my_strtol(const char *nptr, char **endptr, int base)
{
	const char *s;
	const char *end;
	long acc;
	int neg;
	int erange;
	int d;

	if (base < 0 || base == 1 || base > 36) {
		if (endptr != NULL)
			*endptr = (char *)nptr;
		errno = EINVAL;
		return (0);
	}
	s = nptr;
	end = nptr;
	while (my_isspace((unsigned char)*s))
		s++;
	neg = (*s == '-');
	if (*s == '+' || *s == '-')
		s++;
	if ((base == 0 || base == 16) && s[0] == '0' &&
	    my_tolower((unsigned char)s[1]) == 'x') {
		end = s + 1;
		s += 2;
		base = 16;
	}
	if (base == 0)
		base = (*s == '0') ? 8 : 10;
	acc = 0;
	erange = 0;
	while (1) {
		if (my_isdigit((unsigned char)*s))
			d = *s - '0';
		else if (my_isalpha((unsigned char)*s))
			d = my_tolower((unsigned char)*s) - 'a' + 10;
		else
			d = 36;
		if (d >= base)
			break;
		if (neg && acc < (LONG_MIN + d) / base)
			erange = 1;
		if (!neg && acc > (LONG_MAX - d) / base)
			erange = 1;
		if (!erange)
			acc = neg ? acc * base - d : acc * base + d;
		s++;
		end = s;
	}
	if (endptr != NULL)
		*endptr = (char *)end;
	if (erange) {
		errno = ERANGE;
		return (neg ? LONG_MIN : LONG_MAX);
	}
	return (acc);
}