#include "header.h"

void division(Node *head1, Node *tail2, Node **headR, Node **tailR)
{
    int quotient = 0;

    Node *current_head = NULL, *current_tail = NULL;
    Node *next_head = NULL, *next_tail = NULL;

    if(head1 == NULL || tail2 == NULL)
        return;

    insert_first(&current_head, &current_tail, 0);

    while(1)
    {
        addition(current_tail, tail2, &next_head, &next_tail);

        if(compare_list(next_head, head1) == OPERAND1)
        {
            delete_list(&next_head, &next_tail);
            break;
        }

        quotient++;

        delete_list(&current_head, &current_tail);

        current_head = next_head;
        current_tail = next_tail;

        next_head = NULL;
        next_tail = NULL;

        if(compare_list(current_head, head1) == SAME)
            break;
    }

    insert_first(headR, tailR, quotient);

    delete_list(&current_head, &current_tail);
}