#include "student.h"

void deleteAll(SLL **head)
{
    SLL *temp;

    while(*head != NULL)
    {
        temp = *head;
        *head = temp->next;
        free(temp);
    }

    printf("All records deleted\n");
}
