#include "header.h"

void multiplication(Node *tail1, Node *tail2, Node **headR, Node **tailR)
{
    Node *product_head = NULL, *product_tail = NULL;
    Node *sum_head = NULL, *sum_tail = NULL;
    Node *final_head = NULL, *final_tail = NULL;

    int carry = 0;
    int position = 0;

    insert_first(&sum_head, &sum_tail, 0);

    while(tail1 != NULL)
    {
        Node *ptr = tail2;
        carry = 0;

        while(ptr != NULL)
        {
            int value = (tail1->data * ptr->data) + carry;

            carry = value / 10;
            value = value % 10;

            insert_first(&product_head, &product_tail, value);

            ptr = ptr->prev;
        }

        if(carry > 0)
        {
            insert_first(&product_head, &product_tail, carry);
        }

        int count = position;

        while(count > 0)
        {
            insert_last(&product_head, &product_tail, 0);
            count--;
        }

        addition(product_tail, sum_tail, &final_head, &final_tail);

        delete_list(&sum_head, &sum_tail);
        delete_list(&product_head, &product_tail);

        sum_head = final_head;
        sum_tail = final_tail;

        final_head = NULL;
        final_tail = NULL;

        tail1 = tail1->prev;
        position++;
    }

    *headR = sum_head;
    *tailR = sum_tail;
}