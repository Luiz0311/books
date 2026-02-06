#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

float f_to_c(float);

int main(void)
{
	float fahr, celsius;

	printf("F\tC\n");
	fahr = LOWER;
	while (fahr <= UPPER)
	{
		celsius = f_to_c(fahr);
		printf("%3.0f %6.1f\n", fahr, celsius);
		fahr = fahr + STEP;
	}

	return 0;
}

float f_to_c(float fahr)
{
	return (5.0/9.0)*(fahr-32.0);
}
