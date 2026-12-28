#include <stdio.h>
#include "tree.h"

void run_case(int a[], int n)
{
	tree_t t;
	init(&t);

	for(int i = 0; i < n; ++i)
	{
		insert(&t, a[i]);
	}

	disp(&t);
	level_order(&t);
	printf("Level order lines:\n");
	level_order_lines(&t);
	printf("Tree drawing:\n");
	disp_tree(&t);
	printf("\n");

	deinit(&t);
}

int main()
{
	int a1[] = {40, 20, 60, 10, 70, 30, 50};
	printf("--- Case 1 ---\n");
	run_case(a1, 7);

	int a2[] = {10, 20, 30, 40, 50, 60, 70};
	printf("--- Case 2 ---\n");
	run_case(a2, 7);

	printf("--- Case 3 ---\n");
	run_case(NULL, 0);

	int a4[] = {50, 30, 70, 20, 40, 60, 80, 35, 45, 65, 5, 100};
	printf("--- Case 4 ---\n");
	run_case(a4, 12);

	return 0;
}