# define _CRT_SECURE_NO_WARNINGS
# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <ctype.h>

int main()
{
	int i;
	printf("Enter a string: \n");
	char* str = (char*)malloc(1000 * sizeof(char));
	scanf(" %[^\n]", str);
	int vowel = 0, space = 0, consonant=0,words=1;
	_strlwr(str); 

	for (i =0; i<strlen(str); i++)
	{

		if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
		{
			vowel++;

		}		else if(str[i] == ' ')
		{

			space++;
			words++;
		}
		else
		{
			consonant++;
		}

	}

	printf("Words= %d\t spaces= %d\t consonants= %d\t vowels=%d\t\n", words, space, consonant, vowel);
	return 0;
	free(str);
	

}