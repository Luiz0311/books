#include <stdio.h>

int main(void)
{
	int c;
	int in_space = 0;   /* estamos em whitespace */
	int has_text = 0;   /* a linha tem texto */

	while ((c = getchar()) != EOF) {

		if (c == ' ' || c == '\t') {
			/* marca que vimos whitespace,
			   mas ainda não imprime */
			in_space = 1;
		}
		else if (c == '\n') {
			/* fim da linha */
			if (has_text)
				putchar('\n');

			in_space = 0;
			has_text = 0;
		}
		else {
			/* caractere normal */
			if (in_space && has_text)
				putchar(' ');   /* imprime um único espaço */

			putchar(c);
			in_space = 0;
			has_text = 1;
		}
	}

	/* trata EOF sem newline */
	if (has_text)
		putchar('\n');

	return 0;
}

