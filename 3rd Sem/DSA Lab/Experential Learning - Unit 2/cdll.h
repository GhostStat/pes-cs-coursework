#ifndef CDLL_H
#define CDLL_H

#include "job.h"

struct node {
    job_t key_;
    struct node *prev_;
    struct node *next_;
};
typedef struct node node_t;

struct CDLL {
    node_t *head_;
    node_t *current_;
};
typedef struct CDLL cdll_t;

void init_cdll(cdll_t *ptr_cdll);
void deinit_cdll(cdll_t *ptr_cdll);

// Core requirements from the task
void add_before_current(cdll_t *ptr_cdll, job_t key);
void remove_current(cdll_t *ptr_cdll);
void advance_current(cdll_t *ptr_cdll);
void disp_forward(cdll_t *ptr_cdll);

#endif