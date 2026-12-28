#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "process_text.h"

#define LINE_LEN 1024

static int is_stop_word(char *word)
{
	char *stop[] = {"the", "a", "an", "and", "of", "to", "in", "is", "it", "that"};
	int n = 10;
	for (int i = 0; i < n; i++)
	{
		if (strcmp(word, stop[i]) == 0)
		{
			return 1;
		}
	}
	return 0;
}

void process_file(trie_t *ptr_trie, FILE *fp, int remove_stop)
{
	char line[LINE_LEN];
	char word[MAX_WORD_LEN];
	int j = 0;
	int line_num = 1;

	while (fgets(line, sizeof(line), fp) != NULL)
	{
		int len = strlen(line);
		for (int i = 0; i < len; i++)
		{
			unsigned char ch = (unsigned char)line[i];
			if (isalpha(ch))
			{
				if (j < MAX_WORD_LEN - 1)
				{
					word[j++] = tolower(ch);
				}
			}
			else if (j > 0)
			{
				word[j] = '\0';
				if (!remove_stop || !is_stop_word(word))
				{
					insert_word(ptr_trie, word, line_num);
				}
				j = 0;
			}
		}

		if (len > 0 && line[len - 1] == '\n')
		{
			line_num++;
		}
	}

	if (j > 0)
	{
		word[j] = '\0';
		if (!remove_stop || !is_stop_word(word))
		{
			insert_word(ptr_trie, word, line_num);
		}
	}
}