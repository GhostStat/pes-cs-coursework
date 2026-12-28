#include <stdio.h>
#include "priority_queue.h"

int main(void)
{
	priority_queue_t q;
	job_t job;
	int job_no = 1;
	int depth, traffic;
	int opt;

	init(&q);

	printf("1. enqueue 2. dequeue 0. exit : ");
	scanf("%d", &opt);
	while(opt)
	{
		switch(opt)
		{
			case 1:
				printf("Enter pothole depth (1-5): ");
				scanf("%d", &depth);
				printf("Enter traffic heaviness (1-5): ");
				scanf("%d", &traffic);
				set(&job, job_no++, depth, traffic);
				enqueue(&q, job);
				printf("Job added with priority %d.\n", get_priority(&job));
				break;
					 
			case 2:
				if(!is_empty(&q))
				{
					job = dequeue(&q);
					printf("Processing ");
					disp(&job);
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
		printf("1. enqueue 2. dequeue 0. exit : ");
		scanf("%d", &opt);
	}
	
	deinit(&q);
	return 0;
}