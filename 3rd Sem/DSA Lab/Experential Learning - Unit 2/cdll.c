#include <stdio.h>
#include <stdlib.h>
#include "cdll.h"

void init_cdll(cdll_t *ptr_cdll)
{
    ptr_cdll->head_ = NULL;
    ptr_cdll->current_ = NULL;
}

// allocate node and setup default pointers
static node_t* create_node(job_t key)
{
    node_t *temp = (node_t *)malloc(sizeof(node_t));
    if (temp == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    temp->key_ = key;
    temp->prev_ = NULL;
    temp->next_ = NULL;
    return temp;
}

// inserts a node right before current (at the rear of the ready queue)
void add_before_current(cdll_t *ptr_cdll, job_t key)
{
    node_t *temp = create_node(key);

    // empty list case: circular self-loop
    if (ptr_cdll->head_ == NULL) {
        temp->next_ = temp;
        temp->prev_ = temp;
        ptr_cdll->head_ = temp;
        ptr_cdll->current_ = temp;
        return;
    }

    // hook between current's predecessor and current
    node_t *curr = ptr_cdll->current_;
    node_t *last = curr->prev_;

    last->next_ = temp;
    temp->prev_ = last;

    temp->next_ = curr;
    curr->prev_ = temp;
}

// delete the node where current is currently pointing
void remove_current(cdll_t *ptr_cdll)
{
    if (ptr_cdll->head_ == NULL) {
        printf("List is empty\n");
        return;
    }

    node_t *temp = ptr_cdll->current_;

    // single node left in the list
    if (temp->next_ == temp) {
        ptr_cdll->head_ = NULL;
        ptr_cdll->current_ = NULL;
    } else {
        node_t *p = temp->prev_;
        node_t *q = temp->next_;

        p->next_ = q;
        q->prev_ = p;

        if (ptr_cdll->head_ == temp)
            ptr_cdll->head_ = q;

        // move current forward to keep the queue rolling
        ptr_cdll->current_ = q;
    }

    free(temp);
}

// step forward by 1 time slice
void advance_current(cdll_t *ptr_cdll)
{
    if (ptr_cdll->current_ != NULL) {
        ptr_cdll->current_ = ptr_cdll->current_->next_;
    }
}

// circular traversal starting from head
void disp_forward(cdll_t *ptr_cdll)
{
    if (ptr_cdll->head_ == NULL) {
        printf("Queue is empty\n");
        return;
    }

    node_t *temp = ptr_cdll->head_;
    printf("Ready Queue: ");
    do {
        print_job(temp->key_);
        if (temp == ptr_cdll->current_) {
            printf("[CURR] ");
        }
        temp = temp->next_;
    } while (temp != ptr_cdll->head_);
    printf("\n");
}

// teardown
void deinit_cdll(cdll_t *ptr_cdll)
{
    while (ptr_cdll->head_ != NULL) {
        remove_current(ptr_cdll);
    }
}