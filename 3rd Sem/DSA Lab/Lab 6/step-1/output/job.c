#include <stdio.h>
#include "job.h"

/* Sets job details and calculates composite priority */
void set(job_t* ptr_job, int job_no, int depth, int traffic)
{
	ptr_job->job_no_ = job_no;
	ptr_job->depth_ = depth;
	ptr_job->traffic_ = traffic;
	ptr_job->priority_ = depth + traffic;
}

void disp(job_t* ptr_job)
{
	printf("Job %d (Depth=%d, Traffic=%d, Priority=%d)\n",
		ptr_job->job_no_, ptr_job->depth_, ptr_job->traffic_, ptr_job->priority_);
}

int get_priority(job_t* ptr_job)
{
	return ptr_job->priority_;
}