#include <stdio.h>

int main()
{
	int c, nl, t, b;

	nl = 0;
	t = 0;
	b = 0;
	while ((c = getchar()) != EOF)
		switch (c)
		{
			case ' ':
				++b;
				break;
			case '\t':
				++t;
				break;
			case '\n':
				++nl;
				break;
		}
	printf("blank: %d\ntab: %d\nnewline: %d\n", b, t, nl);

	return 0;
}
