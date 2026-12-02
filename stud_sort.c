#include "student.h"

void sortData(SLL *head)
{
    SLL *a, *b;
    int choice;
    int roll;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n1. Sort by Name\n");
    printf("2. Sort by Percentage\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    for(a = head; a != NULL; a = a->next)
    {
        for(b = a->next; b != NULL; b = b->next)
        {
            if(choice == 1)
            {
                if(strcmp(a->name, b->name) > 0)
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
            else if(choice == 2)
            {
                if(a->percentage > b->percentage)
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
            else
            {
                printf("Invalid choice\n");
                return;
            }
        }
    }

    printf("Records sorted successfully\n");
}
