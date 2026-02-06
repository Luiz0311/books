#include <stdio.h>
#include <stdlib.h>

#define ABS_ZERO -273.1555

int main(int argc, char *argv[])
{
	if (argc != 2)
	{
		printf("Usage: %s <temp-in-celsius>\n", argv[0]);
		return -1;
	}

	float cel = atof(argv[1]);
	if (cel < ABS_ZERO)
	{
		printf("ABS_ZERO: %.2f\n", ABS_ZERO);
		return -1;
	}

	float fah;

	fah = (cel * 9.0/5.0) + 32; 
	printf("celsius: %.2f\nfahrenheit:%.2f\n", cel, fah);

	return 0;
}
