#ifndef MY_LIBC_H
#define MY_LIBC_H

#include <stddef.h>

size_t   my_strlen(const char *);
size_t   my_strlen(const char *);
char	*my_strcpy(char *, const char *);
char	*my_strncpy(char *, const char *, size_t);
char	*my_strcat(char *, const char *);
char	*my_strncat(char *, const char *, size_t);
int      my_strcmp(const char *, const char *);
int	     my_strncmp(const char *, const char *, size_t);
char	*my_strchr(const char *, int);
char    *my_strrchr(const char *, int);
char    *my_strstr(const char *, const char *);
void    *my_memset(void *, int, size_t);
void    *my_memcpy(void *, const void *, size_t);
void    *my_memmove(void *, const void *, size_t);
int      my_memcmp(const void *, const void *, size_t);
void    *my_memchr(const void *, int, size_t);
char	*my_strdup(const char *);
char	*my_strtok(char *, const char *);
size_t my_strlcpy(char *, const char *, size_t);
size_t my_strlcat(char *, const char *, size_t);
void my_explicit_bzero(void *, size_t);
void *my_reallocarray(void *, size_t, size_t);
int my_isalpha(int);
int my_isdigit(int);
int my_isalnum(int);
int my_isspace(int);
int my_isprint(int);
int my_toupper(int);
int my_tolower(int);
size_t my_strnlen(const char *, size_t);
int my_atoi(const char *);
long my_strtol(const char *, char **, int);
#endif
