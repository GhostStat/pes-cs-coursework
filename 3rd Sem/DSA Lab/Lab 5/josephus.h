#ifndef JOSEPHUS_H
#define JOSEPHUS_H

#include "clist.h"

/* Locates and eliminates the k-th node relative to current position */
int eliminate_kth(CList *list, Node **current_prev, int k, char *out_name);

#endif