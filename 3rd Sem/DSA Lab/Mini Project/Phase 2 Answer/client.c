#include <stdio.h>
#include <stdlib.h>
#include "trie.h"
#include "process_text.h"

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
	process_file(&t, fp, remove_stop);
	fclose(fp);

	display(&t);
	deinit_trie(&t);

	return 0;
}