#include <stdio.h>
#include <stdlib.h>
#include "cdll.h"

int main()
{
    cdll_t list;
    init_cdll(&list);

    int time_slice;
    int choice;
    int id, burst;

    printf("Enter time quantum / slice: ");
    if (scanf("%d", &time_slice) != 1) return 0;

    while (1) {
        printf("\n1. Add job\n2. Run current job\n3. Display queue\n4. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Enter job id and burst time: ");
                scanf("%d %d", &id, &burst);
                add_before_current(&list, make_job(id, burst));
                printf("Job %d queued.\n", id);
                break;

            case 2:
                if (list.current_ == NULL) {
                    printf("No jobs in the queue.\n");
                    break;
                }

                // give it CPU time equal to time slice
                list.current_->key_.allotted_time += time_slice;
                printf("Processed job %d (+%d units)...\n", list.current_->key_.id, time_slice);

                // check if finished
                if (list.current_->key_.allotted_time >= list.current_->key_.completion_time) {
                    printf("Job %d completed and removed.\n", list.current_->key_.id);
                    remove_current(&list);
                } else {
                    advance_current(&list);
                }
                break;

            case 3:
                disp_forward(&list);
                break;

            case 4:
                deinit_cdll(&list);
                printf("Done.\n");
                return 0;

            default:
                printf("Invalid option\n");
        }
    }

    deinit_cdll(&list);
    return 0;
}