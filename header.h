#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Return status */
#define SUCCESS     1
#define FAILURE     0

/* Operand comparison */
#define SAME        0
#define OPERAND1    1
#define OPERAND2    2

/* Doubly Linked List */
typedef struct node
{
    struct node *prev;
    int data;
    struct node *next;
} Node;

/* Arithmetic operations */
void addition(Node *tail1, Node *tail2, Node **headR, Node **tailR);
void subtraction(Node *tail1, Node *tail2, Node **headR, Node **tailR);
void multiplication(Node *tail1, Node *tail2, Node **headR, Node **tailR);
void division(Node *head1, Node *head2, Node **headR, Node **tailR);

/* Command line validation */
int cla_validation(int argc, char *argv[]);

/* List creation */
void create_list(char *opr, Node **head, Node **tail);

/* List operations */
int insert_first(Node **head, Node **tail, int data);
int insert_last(Node **head, Node **tail, int data);
int delete_list(Node **head, Node **tail);
void print_list(Node *head);

/* Utility functions */
int compare_list(Node *head1, Node *head2);
int list_len(Node *head);

#endif