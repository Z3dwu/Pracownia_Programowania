#include <stdio.h>
#include <stdlib.h>

struct element
{
    int x;
    struct element * next;
};

int odd_sum(struct element *head)
{
    if(head == NULL)
        return 0;

    int sum = 0;
    struct element *curr = head->next;

    while(curr)
    {
        if(curr -> x%2)
            sum += curr -> x;

        curr = curr -> next;
    }

    return sum;
}

int main()
{
    struct element *head = (struct element*)malloc(sizeof(struct element));
    struct element *el1 = (struct element*)malloc(sizeof(struct element));
    struct element *el2 = (struct element*)malloc(sizeof(struct element));
    struct element *el3 = (struct element*)malloc(sizeof(struct element));

    el1 -> x = 3;
    el2 -> x = 4;
    el3 -> x = -5;

    head -> next = el1;
    el1 -> next = el2;
    el2 -> next = el3;
    el3 -> next = NULL;


    int output = odd_sum(head);
    printf("Odd elements sum: %d\n\n", output);
    printf("Expected output: -2\n");

    free(el3);
    free(el2);
    free(el1);
    free(head);

    return 0;
}
