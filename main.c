#include "header.h"

int main(int argc, char *argv[])
{
    Node *num1_head = NULL, *num1_tail = NULL;
    Node *num2_head = NULL, *num2_tail = NULL;
    Node *result_head = NULL, *result_tail = NULL;

    int sign1 = 1, sign2 = 1, result_sign = 1;
    int comparison;
    char operation;

    if(cla_validation(argc, argv) != SUCCESS)
        return FAILURE;

    if(argv[1][0] == '-')
        sign1 = -1;

    if(argv[3][0] == '-')
        sign2 = -1;

    create_list(argv[1], &num1_head, &num1_tail);
    create_list(argv[3], &num2_head, &num2_tail);

    comparison = compare_list(num1_head, num2_head);
    operation = argv[2][0];

    switch(operation)
    {
        case '+':
            if(sign1 == sign2)
            {
                addition(num1_tail, num2_tail,
                         &result_head, &result_tail);

                result_sign = sign1;
            }
            else
            {
                if(comparison == OPERAND1)
                {
                    subtraction(num1_tail, num2_tail,
                                &result_head, &result_tail);
                    result_sign = sign1;
                }
                else if(comparison == OPERAND2)
                {
                    subtraction(num2_tail, num1_tail,
                                &result_head, &result_tail);
                    result_sign = sign2;
                }
                else
                {
                    insert_first(&result_head, &result_tail, 0);
                }
            }

            printf("Addition result is : ");
            break;

        case '-':
            if(sign1 != sign2)
            {
                addition(num1_tail, num2_tail,
                         &result_head, &result_tail);

                result_sign = sign1;
            }
            else
            {
                if(comparison == OPERAND1)
                {
                    subtraction(num1_tail, num2_tail,
                                &result_head, &result_tail);
                    result_sign = sign1;
                }
                else if(comparison == OPERAND2)
                {
                    subtraction(num2_tail, num1_tail,
                                &result_head, &result_tail);
                    result_sign = -sign1;
                }
                else
                {
                    insert_first(&result_head, &result_tail, 0);
                }
            }

            printf("Subtraction result is : ");
            break;

        case 'x':
        case 'X':
            multiplication(num1_tail, num2_tail,
                           &result_head, &result_tail);

            result_sign = sign1 * sign2;

            printf("Multiplication result is : ");
            break;

        case '/':
            if(num2_head->data == 0 && num2_head->next == NULL)
            {
                printf("Division by zero is not allowed\n");

                delete_list(&num1_head, &num1_tail);
                delete_list(&num2_head, &num2_tail);

                return FAILURE;
            }

            division(num1_head, num2_tail,
                     &result_head, &result_tail);

            result_sign = sign1 * sign2;

            printf("Division result is : ");
            break;

        default:
            printf("Invalid operator\n");
            return FAILURE;
    }

    if(result_head != NULL)
    {
        if(result_sign < 0 && result_head->data != 0)
            printf("-");

        print_list(result_head);
        printf("\n");
    }

    delete_list(&num1_head, &num1_tail);
    delete_list(&num2_head, &num2_tail);
    delete_list(&result_head, &result_tail);

    return SUCCESS;
}