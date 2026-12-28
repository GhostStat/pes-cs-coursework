#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "clist.h"

void clist_init(CList *list) {
    list->tail = NULL;
    list->size = 0;
}

int clist_is_empty(const CList *list) {
    return list->size == 0;
}

int clist_size(const CList *list) {
    return list->size;
}

/* Appends a new node to the circular list */
void clist_append(CList *list, int id, const char *name) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (!newNode) {
        perror("Allocation failed");
        exit(EXIT_FAILURE);
    }
    newNode->id = id;
    if (name) {
        strncpy(newNode->name, name, MAX_NAME_LEN - 1);
        newNode->name[MAX_NAME_LEN - 1] = '\0';
    } else {
        newNode->name[0] = '\0';
    }

    if (clist_is_empty(list)) {
        newNode->next = newNode;
        list->tail = newNode;
    } else {
        newNode->next = list->tail->next;
        list->tail->next = newNode;
        list->tail = newNode;
    }
    list->size++;
}

/* Step 1(a): Removes node following prev_node */
int clist_remove_after(CList *list, Node *prev_node, char *out_name) {
    if (!list || clist_is_empty(list) || !prev_node) {
        return -1;
    }

    Node *target = prev_node->next;
    int removed_id = target->id;

    if (out_name) {
        strncpy(out_name, target->name, MAX_NAME_LEN);
    }

    if (list->size == 1) {
        list->tail = NULL;
    } else {
        prev_node->next = target->next;
        if (target == list->tail) {
            list->tail = prev_node; /* Shift tail backwards if removed */
        }
    }

    free(target);
    list->size--;
    return removed_id;
}

void clist_display(const CList *list) {
    if (clist_is_empty(list)) {
        printf("List is empty.\n");
        return;
    }
    Node *curr = list->tail->next;
    for (int i = 0; i < list->size; i++) {
        if (curr->name[0] != '\0') {
            printf("[%d: %s] ", curr->id, curr->name);
        } else {
            printf("[%d] ", curr->id);
        }
        curr = curr->next;
    }
    printf("\n");
}

void clist_free(CList *list) {
    while (!clist_is_empty(list)) {
        clist_remove_after(list, list->tail, NULL);
    }
}