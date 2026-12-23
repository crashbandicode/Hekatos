#pragma once
#include <string.h>

static inline int nyx_pin_valid(const char *s)
{
	if (!s || strlen(s) != 4)
		return 0;
	for (int i = 0; i < 4; i++)
		if (s[i] < '0' || s[i] > '9')
			return 0;
	return 1;
}

static inline void nyx_pin_key(char input[5], const char *key)
{
	size_t n = strlen(input);
	if (!strcmp(key, "Delete"))
	{
		if (n)
			input[n - 1] = 0;
	}
	else if (n < 4 && key[0] >= '0' && key[0] <= '9' && !key[1])
	{
		input[n] = key[0];
		input[n + 1] = 0;
	}
}
