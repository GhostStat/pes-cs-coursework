#include <stdio.h>
#include "tree.h"

int main(void)
{
	tree_t bst;
	init(&bst);

	int opt;
	int key;

	printf("1. Insert  2. Delete  3. Display (Inorder)  4. Stats  0. Exit\n");
	printf("Enter choice: ");
	scanf("%d", &opt);

	while (opt != 0)
	{
		switch (opt)
		{
			case 1:
				printf("Enter key to insert: ");
				scanf("%d", &key);
				if (insert(&bst, key))
				{
					printf("Inserted key %d successfully.\n", key);
				}
				break;

			case 2:
				printf("Enter key to delete: ");
				scanf("%d", &key);
				if (delete_key(&bst, key))
				{
					printf("Deleted key %d.\n", key);
				}
				else
				{
					printf("Key %d not found in tree.\n", key);
				}
				break;

			case 3:
				printf("Inorder traversal: ");
				disp(&bst);
				break;

			case 4:
				printf("Total nodes: %d\n", count_nodes(&bst));
				printf("Total leaves: %d\n", count_leaves(&bst));
				break;

			default:
				printf("Invalid option.\n");
				break;
		}

		printf("\n1. Insert  2. Delete  3. Display (Inorder)  4. Stats  0. Exit\n");
		printf("Enter choice: ");
		scanf("%d", &opt);
	}

	return 0;
}