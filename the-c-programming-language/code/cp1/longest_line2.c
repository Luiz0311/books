#include <stdio.h>

#define MAXLINE 1000

int get_line(char line[], int maxline);
void copy(char to[], char from[]);

int main(void)
{
	int len;               // comprimento real da linha
	int max = 0;           // maior comprimento encontrado
	char line[MAXLINE];
	char longest[MAXLINE];

	while ((len = get_line(line, MAXLINE)) > 0) {
		if (len > max) {
			max = len;
			copy(longest, line);
		}
	}

	if (max > 0) {
		printf("Longest line length: %d\n", max);
		printf("Text (as much as possible):\n%s", longest);
	}

	return 0;
}

int get_line(char s[], int lim)
{
	int c, i = 0;
	int len = 0;

	/* lê até encher o buffer ou achar newline/EOF */
	while ((c = getchar()) != EOF && c != '\n') {
		len++;
		if (i < lim - 1)
			s[i++] = c;
	}

	if (c == '\n') {
		len++;
		if (i < lim - 1)
			s[i++] = c;
	}

	s[i] = '\0';
	return len;
}

void copy(char to[], char from[])
{
	int i = 0;
	while ((to[i] = from[i]) != '\0')
		i++;
}

