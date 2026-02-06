#include <stdio.h>
#include <string.h>

#define ALPHLEN 62 
 
int main()
{
	int c, idx;
	char buff[1024];
	char letters[ALPHLEN];
	char numbers[ALPHLEN];

	for (int i = 0; i < ALPHLEN; i++)
		numbers[i] = 0;

	idx = 0;
	while ((c = getchar()) != EOF)
		if (c != ' ' && c != '\n' && c != '\t')
			buff[idx++] = c;
		
	idx = 0;
	for (int i = 0; ; i++)
	{
		char b = buff[i];
		if (b <= 0) break;

		char *my_ptr = strchr(letters, b);
		if (my_ptr == NULL)
		{
			numbers[idx]++;
			letters[idx++] = b;
		}
		else
		{
			for (int j = 0; ; j++)
				if (b == letters[j])
				{
					numbers[j]++;
					break;
				}
		}
	}

	idx = 0;
	for (int i = 0; ; i++)
	{
		char letter = letters[i];
		int number = numbers[i];
		if (letter <= 0) break;
		printf("%c: %d\n", letter, number);
	}
	
	return 0;
}	
