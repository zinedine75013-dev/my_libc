#include <errno.h>
#include <stdint.h>
#include <stdlib.h>

#include "my_libc.h"

void *
my_reallocarray(void *ptr, size_t nmemb, size_t size)
{
	if (nmemb != 0 && size > SIZE_MAX / nmemb) {
		errno = ENOMEM;
		return (NULL);
	}
	return (realloc(ptr, nmemb * size));
}
