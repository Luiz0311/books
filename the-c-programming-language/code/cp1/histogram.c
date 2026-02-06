#include <stdio.h>

#define MAXLEN 20

int main()
{
	int c, len;
	int lens[MAXLEN + 1];

	for (int i = 0; i <= MAXLEN; i++)
		lens[i] = 0;

	len = 0;
	while ((c = getchar()) != EOF)
	{
		if (c == ' ' || c == '\n' || c == '\t')
		{
			if (len > 0)
			{
				if (len > MAXLEN)
					len = MAXLEN;
				lens[len]++;
				len = 0;
			}
		}
		else
		{
			len++;
		}
	}

	for (int i = 0; i <= MAXLEN; i++)
	{
		if (lens[i] > 0)
		{
			printf("%2d", i);
			for (int j = 0; j < lens[i]; j++)
				putchar('|');
			putchar('\n');
		}
	}

	return 0;
}
