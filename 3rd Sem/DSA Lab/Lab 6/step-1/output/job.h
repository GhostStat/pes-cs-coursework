#ifndef JOB_H
#define JOB_H

/* Job attributes for pothole repair scheduling */
struct job 
{
	int job_no_;
	int depth_;
	int traffic_;
	int priority_;
};
typedef struct job job_t;

void set(job_t* ptr_job, int job_no, int depth, int traffic);
void disp(job_t* ptr_job);
int get_priority(job_t* ptr_job);

#endif