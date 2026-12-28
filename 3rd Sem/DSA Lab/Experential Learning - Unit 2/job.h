#ifndef JOB_H
#define JOB_H

struct job {
    int id;
    int completion_time;
    int allotted_time;
};
typedef struct job job_t;

// helper functions to build and print a job
job_t make_job(int id, int completion_time);
void print_job(job_t j);

#endif