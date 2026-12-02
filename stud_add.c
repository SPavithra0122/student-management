#include "student.h"

void addNode(SLL **head)
{
    SLL *newnode, *temp;
    int roll, found;

    newnode = malloc(sizeof(SLL));

    if(newnode == NULL)
    {
        printf("Memory not allocated\n");
        return;
    }

    roll = 1;

    while(1)
    {
        found = 0;
        temp = *head;

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                found = 1;
                break;
            }

            temp = temp->next;
        }

        if(found == 0)
            break;

        roll++;
    }

    newnode->rollno = roll;

    printf("Enter name: ");
    scanf(" %[^\n]", newnode->name);

    printf("Enter percentage: ");
    scanf("%f", &newnode->percentage);

    newnode->next = NULL;

    if(*head == NULL)
        *head = newnode;
    else
    {
        temp = *head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }

    printf("Student added successfully\n");
    printf("Generated Roll Number: %d\n", roll);
}
