#ifndef PROCESS_TEXT_H
#define PROCESS_TEXT_H

#include <stdio.h>
#include "trie.h"

void process_file(trie_t *ptr_trie, FILE *fp, int remove_stop);

#endif