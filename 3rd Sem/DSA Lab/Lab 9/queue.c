#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void init_queue(queue_t *q) { q->front_ = q->rear_ = NULL; }

void deinit_queue(queue_t *q) {
    while(!is_empty(q)) dequeue(q);
}

void enqueue(queue_t *q, tree_node_t *d) {
    queue_node_t *t = malloc(sizeof(queue_node_t));
    t->data_ = d;
    t->next_ = NULL;
    if(!q->front_) q->front_ = t;
    else q->rear_->next_ = t;
    q->rear_ = t;
}

tree_node_t* dequeue(queue_t *q) {
    if(is_empty(q)) return NULL;
    queue_node_t *t = q->front_;
    tree_node_t *d = t->data_;
    q->front_ = t->next_;
    if(!q->front_) q->rear_ = NULL;
    free(t);
    return d;
}

int is_empty(queue_t *q) { return q->front_ == NULL; }
int is_full(queue_t *q) { return 0; }