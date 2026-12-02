#include "student.h"

void reverseLink(SLL **head)
{
    SLL *prev = NULL;
    SLL *temp = *head;
    SLL *next;

    while(temp != NULL)
    {
        next = temp->next;
        temp->next = prev;
        prev = temp;
        temp = next;
    }

    *head = prev;

    printf("List reversed successfully\n");
}
