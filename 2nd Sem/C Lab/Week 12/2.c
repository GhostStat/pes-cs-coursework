#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data; 
    struct node* next;
} node_t; 

node_t* create_list(int n)
{
    node_t *head = NULL, *temp, *new_node; 
    for(int i = 0; i<n; i++)
    {
        new_node = malloc(sizeof(node_t));

        printf("Enter data for node %d: ", i+1);
        scanf("%d", &new_node->data); 
        new_node -> next = NULL; 

        if(head == NULL)
        {
            head = new_node;
            temp = head;
        }
        else
        {
            temp->next = new_node;
            temp = new_node; 
        }
    }
    return head; 
}

void display(node_t *head)
{
    node_t *temp = head; 
    while(temp!=NULL)
    {
        printf("%d->", temp->data); 
        temp = temp->next; 
    }
}

node_t* insert_at_start(int start_val, node_t* head)
{
    node_t* new_node = malloc(sizeof(node_t));
    new_node->data = start_val; 
    new_node->next = head; 
    return new_node;
}

node_t* insert_at_end(int end_val, node_t* head)
{
    node_t* new_node = malloc(sizeof(node_t));
    new_node -> data = end_val; 
    new_node ->next = NULL; 

    if (head==NULL) return new_node; 
    node_t* temp = head;

    while(temp->next!=NULL)
    {
        temp = temp->next;
    }

    temp->next = new_node; 
    return head; 
}

node_t* delete_from_start(node_t* head)
{
    if (head == NULL) return NULL; 

    node_t* temp = head; 
    head = head->next; 
    free(temp); 
    return head; 
}

node_t* delete_from_end(node_t* head)
{
    if (head == NULL) return NULL; 
    node_t* temp = head; 
    while(temp->next->next!=NULL)
    {
        temp = temp->next; 
    }
    free(temp->next);
    temp->next = NULL; 
    return head; 
}

int main()
{
    node_t* head; 

    int n, start_val, end_val; 

    printf("Enter the number of nodes: "); scanf("%d", &n); 
    head = create_list(n); 

    printf("Initial Linked List: \n"); 
    display(head); printf("NULL");

    printf("\nEnter value to insert at the start: "); scanf("%d", &start_val); 
    head = insert_at_start(start_val, head); 
    printf("After inserting %d at the start: \n", start_val); display(head); printf("NULL");

    printf("\nEnter value to insert at the end: "); scanf("%d", &end_val); 
    head = insert_at_end(end_val, head); 
    printf("After inserting %d at end: \n", end_val); display(head); printf("NULL");

    head = delete_from_start(head);
    printf("\nAfter deleting a node from the beginning: "); display(head); printf("NULL");

    head = delete_from_end(head); 
    printf("\nAfter deleting a node from the end: "); display(head); printf("NULL");
    
    return 0; 

}


