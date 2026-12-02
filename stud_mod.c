#include "student.h"

void modifyNode(SLL *head)
{
    SLL *temp;
    int roll;

    temp = head;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    while(temp != NULL)
    {
        if(temp->rollno == roll)
        {
            printf("Enter new name: ");
            scanf(" %[^\n]", temp->name);

            printf("Enter new percentage: ");
            scanf("%f", &temp->percentage);

            printf("Record modified successfully\n");
            return;
        }

        temp = temp->next;
    }

    printf("Roll number not found\n");
}
