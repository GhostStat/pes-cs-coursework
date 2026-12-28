#include <stdio.h>
#include "queue.h"

int main(void)
{
	queue_t q;
	queue_init(&q);

	int opt;
	int val;

	printf("1. Enqueue 2. Dequeue 3. Display 0. Exit : ");
	scanf("%d", &opt);

	while (opt)
	{
		switch (opt)
		{
			case 1:
				printf("Enter value to enqueue: ");
				scanf("%d", &val);
				queue_enqueue(&q, val);
				break;

			case 2:
				if (!queue_is_empty(&q))
				{
					val = queue_dequeue(&q);
					printf("Dequeued value: %d\n", val);
				}
				else
				{
					printf("Queue is empty.\n");
				}
				break;

			case 3:
				if (!queue_is_empty(&q))
				{
					queue_display(&q);
				}
				else
				{
					printf("Queue is empty.\n");
				}
				break;

			default:
				printf("Invalid option.\n");
				break;
		}

		printf("1. Enqueue 2. Dequeue 3. Display 0. Exit : ");
		scanf("%d", &opt);
	}

	queue_deinit(&q);
	return 0;
}