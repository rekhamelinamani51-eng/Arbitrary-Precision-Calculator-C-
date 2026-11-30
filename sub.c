#include "header.h"

void subtraction(Node *tail1, Node *tail2, Node **headR, Node **tailR)
{
    int borrow = 0;

    while(tail1 != NULL)
    {
        int num1 = tail1->data;
        int num2 = 0;

        if(tail2 != NULL)
        {
            num2 = tail2->data;
            tail2 = tail2->prev;
        }

        int digit = num1 - num2 - borrow;

        if(digit < 0)
        {
            digit = digit + 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_first(headR, tailR, digit);

        tail1 = tail1->prev;
    }

    while(*headR != NULL && (*headR)->data == 0 && (*headR)->next != NULL)
    {
        Node *del = *headR;
        *headR = del->next;
        (*headR)->prev = NULL;
        free(del);
    }
}