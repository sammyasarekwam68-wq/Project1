#ifndef LIST_H
#define LIST_H

typdef struct shape Shape;
typedef struct node Node;

Node *list_create();
void list_insert_front(Node **head, Shape *s);
Shape *list_remove_front (Node **head);
void list_add_tail(Node **head, Shape *s );
void list_free(Node *head);

#endif