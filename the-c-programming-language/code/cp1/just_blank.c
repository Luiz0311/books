#include <stdio.h>

#define MAXLINE 1000

int main(void)
{
	int c;
	char line[MAXLINE];
	int pos = 0;
	int last_nonblank = -1;

	while ((c = getchar()) != EOF) {

		if (c == ' ' || c == '\t') {
			if (pos < MAXLINE - 1)
				line[pos++] = c;
		}
		else if (c == '\n') {
			/* decide se imprime */
			if (last_nonblank >= 0) {
				for (int i = 0; i <= last_nonblank; i++)
					putchar(line[i]);
				putchar('\n');
			}

			/* reseta para a próxima linha */
			pos = 0;
			last_nonblank = -1;
		}
		else {
			if (pos < MAXLINE - 1)
				line[pos++] = c;
			last_nonblank = pos - 1;
		}
	}

	/* trata EOF sem newline */
	if (last_nonblank >= 0) {
		for (int i = 0; i <= last_nonblank; i++)
			putchar(line[i]);
		putchar('\n');
	}

	return 0;
}

