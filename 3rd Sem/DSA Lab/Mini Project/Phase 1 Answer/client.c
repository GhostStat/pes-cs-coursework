#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "trie.h"

#define LINE_LEN 1024

int is_stop_word(char *word)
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

void process_line(trie_t *ptr_trie, char *line, int remove_stop)
{
	char word[MAX_WORD_LEN];
	int j = 0;

	for (int i = 0; line[i] != '\0'; i++)
	{
		if (isalpha(line[i]))
		{
			if (j < MAX_WORD_LEN - 1)
			{
				word[j++] = tolower(line[i]);
			}
		}
		else
		{
			if (j > 0)
			{
				word[j] = '\0';
				if (!remove_stop || !is_stop_word(word))
				{
					insert_word(ptr_trie, word);
				}
				j = 0;
			}
		}
	}

	if (j > 0)
	{
		word[j] = '\0';
		if (!remove_stop || !is_stop_word(word))
		{
			insert_word(ptr_trie, word);
		}
	}
}

int main(int argc, char *argv[])
{
	if (argc < 2)
	{
		return 1;
	}

	FILE *fp = fopen(argv[1], "r");
	if (fp == NULL)
	{
		return 1;
	}

	trie_t t;
	init_trie(&t);

	int remove_stop = 0;
	char line[LINE_LEN];

	while (fgets(line, sizeof(line), fp) != NULL)
	{
		process_line(&t, line, remove_stop);
	}

	fclose(fp);

	display(&t);
	deinit_trie(&t);

	return 0;
}