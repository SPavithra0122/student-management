#include "student.h"

void showList(SLL *head)
{
    SLL *temp;

    if(head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\nRollno\tName\t\tMarks\n");

    temp = head;

    while(temp != NULL)
    {
        printf("%d\t%-15s%.2f\n",
               temp->rollno,
               temp->name,
               temp->percentage);

        temp = temp->next;
    }
}
