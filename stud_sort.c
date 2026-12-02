#include "student.h"

void sortData(SLL *head)
{
    SLL *a, *b;
    int choice, roll;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n1. Sort by Roll Number\n");
    printf("2. Sort by Name\n");
    printf("3. Sort by Percentage\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 3)
    {
        printf("Invalid choice\n");
        return;
    }

    for(a = head; a != NULL; a = a->next)
    {
        for(b = a->next; b != NULL; b = b->next)
        {
            if((choice == 1 && a->rollno > b->rollno) ||
               (choice == 2 && strcmp(a->name, b->name) > 0) ||
               (choice == 3 && a->percentage > b->percentage))
            {
                roll = a->rollno;
                a->rollno = b->rollno;
                b->rollno = roll;

                strcpy(name, a->name);
                strcpy(a->name, b->name);
                strcpy(b->name, name);

                percentage = a->percentage;
                a->percentage = b->percentage;
                b->percentage = percentage;
            }
        }
    }

    printf("Records sorted successfully\n");
}
