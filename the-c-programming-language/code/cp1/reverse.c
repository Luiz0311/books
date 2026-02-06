#include <stdio.h>

#define MAXLINE 1000

int get_line(char s[], int lim);
void reverse(char s[]);

int main(void)
{
	char line[MAXLINE];

	while (get_line(line, MAXLINE) > 0) {
		reverse(line);
		printf("%s", line);
	}

	return 0;
}

/* lê uma linha e retorna o comprimento */
int get_line(char s[], int lim)
{
	int c, i = 0;

	while (i < lim - 1 && (c = getchar()) != EOF && c != '\n')
		s[i++] = c;

	if (c == '\n')
		s[i++] = c;

	s[i] = '\0';
	return i;
}

/* inverte a string s */
void reverse(char s[])
{
	int i = 0, j;
	char tmp;

	/* acha o fim da string */
	while (s[i] != '\0')
		i++;

	j = i - 1;

	/* ignora newline */
	if (j >= 0 && s[j] == '\n')
		j--;

	/* inverte */
	for (i = 0; i < j; i++, j--) {
		tmp = s[i];
		s[i] = s[j];
		s[j] = tmp;
	}
}

