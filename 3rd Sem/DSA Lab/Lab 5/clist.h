#ifndef CLIST_H
#define CLIST_H

#define MAX_NAME_LEN 64

typedef struct Node {
    int id;
    char name[MAX_NAME_LEN];
    struct Node *next;
} Node;

typedef struct {
    Node *tail; // tail->next points to the head
    int size;
} CList;

// List lifecycle and basic operations
void clist_init(CList *list);
int clist_is_empty(const CList *list);
int clist_size(const CList *list);

// Append a node at the end (useful for building 1..n sequentially)
void clist_append(CList *list, int id, const char *name);

// Step 1(a): Remove the node immediately following prev_node
// Returns the id of the removed node, or -1 if invalid
int clist_remove_after(CList *list, Node *prev_node, char *out_name);

// Display remaining elements
void clist_display(const CList *list);

// Free remaining node(s)
void clist_free(CList *list);

#endif