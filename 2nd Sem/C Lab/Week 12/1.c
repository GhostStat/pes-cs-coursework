#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data; 
    struct node* next; 
} node_t; 

int main()
{
    int n, i = 0; 
    printf("Enter the number of nodes you want: "); if(scanf("%d", &n)!=1) return 1;

    node_t *head = NULL, *new_node, *temp; 

    while(i<n)
    {
        new_node = (node_t*)malloc(sizeof(node_t));

        if (new_node == NULL) break; 
        printf("Enter the data for node %d: ", i+1); 
        scanf("%d", &new_node->data); 

        new_node->next = NULL; 
        
        if (head == NULL)
        {
            head = new_node;
            temp = head;
        }
        else
        {
            temp->next = new_node; 
            temp = new_node; 
        }
        i++; 
    }

    printf("The elements in the singly linked list are: \n"); 
    temp = head; 
    while (temp!=NULL)
    {
        printf("%d->", temp->data); 
        temp = temp->next; 
    }
    printf("NULL"); 
}


