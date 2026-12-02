#include "student.h"

void showList(SLL *head)
{
    SLL *temp;

    temp = head;

    if(temp == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\nRoll No\tName\t\tPercentage\n");

    while(temp != NULL)
    {
        printf("%d\t%-15s%.2f\n",
               temp->rollno,
               temp->name,
               temp->percentage);

        temp = temp->next;
    }
}
