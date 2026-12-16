#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

#define TEST(fmt, ...) \
	do { \
		int a, b; \
		printf("--- %s\n", #fmt); \
		printf("ft : ["); fflush(stdout); \
		a = ft_printf(fmt, ##__VA_ARGS__); \
		printf("]\nstd: ["); \
		b = printf(fmt, ##__VA_ARGS__); \
		printf("]\nret: ft=%d std=%d %s\n\n", a, b, a == b ? "OK" : "KO"); \
	} while (0)

int	main(void)
{
	int	x = 42;

	TEST("Hello");
	TEST("%c", 'A');
	TEST("%c%c%c", '4', '2', '!');
	TEST("%s", "42 Brussels");
	TEST("%s", "");
	TEST("%s", (char *)NULL);
	TEST("%d", 0);
	TEST("%d", 42);
	TEST("%d", -42);
	TEST("%d", INT_MAX);
	TEST("%d", INT_MIN);
	TEST("%i", -7);
	TEST("%u", 0);
	TEST("%u", 42u);
	TEST("%u", UINT_MAX);
	TEST("%u", -1);
	TEST("%x", 0);
	TEST("%x", 255);
	TEST("%X", 255);
	TEST("%x", UINT_MAX);
	TEST("%X", 3735928559u);
	TEST("%p", (void *)&x);
	TEST("%p", (void *)NULL);
	TEST("%%");
	TEST("100%%");
	TEST("%c|%s|%d|%i|%u|%x|%X|%p|%%", 'z', "ok", -5, 5, 5u, 171, 171, (void *)&x);
	return (0);
}
