#include <stdio.h>
#include <stdlib.h>

#define ABS_ZERO -459.67777777777

int main(int argc, char *argv[])
{
	if (argc != 2)
	{
		printf("Usage: %s <temp-in-fahrenheit>\n", argv[0]);
		return -1;
	}

	float fah = atof(argv[1]);
	if (fah < ABS_ZERO)
	{
		printf("ABS_ZERO: %.2f\n", ABS_ZERO);
		return -1;
	}

	float cel;

	// error: cel = (5/9) * (fah - 32); 
	cel = 5 * (fah-32) / 9; 
	printf("fahrenheit: %.2f\ncelsius: %.2f\n", fah, cel);

	return 0;
}
