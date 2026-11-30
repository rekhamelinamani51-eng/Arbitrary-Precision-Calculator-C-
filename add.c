#include "header.h"

void addition(Node *tail1, Node *tail2, Node **headR, Node **tailR)
{
    int carry = 0;
    while(tail1 || tail2)
    {
        int val1 = 0, val2 = 0;
        if(tail1)
        {
            val1 = tail1->data;
            tail1 = tail1->prev;
        }
        if(tail2)
        {
            val2 = tail2->data;
            tail2 = tail2->prev;
        }
        int res = val1+val2+carry;
        carry = res/10;
        res = res%10;
        insert_first(headR, tailR, res);
    }
    if(carry)    {

        insert_first(headR, tailR, carry%10);
        carry = carry/10;
    }
}