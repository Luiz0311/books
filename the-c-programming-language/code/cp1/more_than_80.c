#include <stdio.h>

#define MAXLINE 1000

int get_line(char line[]);

int main(void)
{
	int len;
	char line[MAXLINE];
	
	while ((len = get_line(line)) > 0)
		if (len > 80)
			printf("80>: %s", line);


	return 0;
}

int get_line(char l[])
{
	int c, i;

	for (i = 0; i <= MAXLINE && (c = getchar()) != EOF && c != '\n'; i++)
		l[i] = c;
	
	if (c == '\n')
	{
		l[i] = c;
		i++;
	}
	l[i] = '\0';

	return i;
}
