#include <assert.h>
#include "../nyx/nyx_gui/menu_pin.h"

int main(void)
{
	char input[5] = {0};
	assert(!nyx_pin_valid(NULL));
	assert(!nyx_pin_valid(""));
	assert(!nyx_pin_valid("123"));
	assert(!nyx_pin_valid("12345"));
	assert(!nyx_pin_valid("1a23"));
	assert(nyx_pin_valid("0000"));
	nyx_pin_key(input, "Delete");
	nyx_pin_key(input, "10");
	assert(!input[0]);
	for (int n = 0; n < 10000; n++)
	{
		char key[2] = {0};
		for (int div = 1000; div; div /= 10)
		{
			key[0] = '0' + n / div % 10;
			nyx_pin_key(input, key);
		}
		assert(nyx_pin_valid(input));
		nyx_pin_key(input, "9");
		for (int i = 3, v = n; i >= 0; i--, v /= 10)
		{
			assert(input[i] == '0' + v % 10);
			nyx_pin_key(input, "Delete");
			assert(!input[i]);
		}
	}
}
