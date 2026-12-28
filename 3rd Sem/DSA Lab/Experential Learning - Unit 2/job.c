#include <stdio.h>
#include "job.h"

// initialize fields for a new task
job_t make_job(int id, int completion_time)
{
    job_t j;
    j.id = id;
    j.completion_time = completion_time;
    j.allotted_time = 0;
    return j;
}

// simple display helper
void print_job(job_t j)
{
    printf("(P%d: %d/%d) ", j.id, j.allotted_time, j.completion_time);
}