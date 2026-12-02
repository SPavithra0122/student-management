#include "student.h"

void modifyNode(SLL *head)
{
    SLL *temp;
    int choice, option, roll, count;
    int useName = 0, useMarks = 0, useRoll = 0;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n***** MODIFY RECORD *****\n");
    printf("1. Search by Roll Number\n");
    printf("2. Search by Name\n");
    printf("3. Search by Percentage\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
        useRoll = 1;
    }
    else if(choice == 2)
    {
        printf("Enter student name: ");
        scanf(" %[^\n]", name);
        useName = 1;
    }
    else if(choice == 3)
    {
        printf("Enter percentage: ");
        scanf("%f", &percentage);
        useMarks = 1;
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    while(1)
    {
        count = 0;
        temp = head;

        while(temp != NULL)
        {
            if((!useName || strcmp(temp->name, name) == 0) &&
               (!useMarks || temp->percentage == percentage) &&
               (!useRoll || temp->rollno == roll))
            {
                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("Record not found\n");
            return;
        }

        if(count == 1)
            break;

        printf("\nMultiple records found!\n");
        printf("Roll No\tName\t\tPercentage\n");

        temp = head;

        while(temp != NULL)
        {
            if((!useName || strcmp(temp->name, name) == 0) &&
               (!useMarks || temp->percentage == percentage) &&
               (!useRoll || temp->rollno == roll))
            {
                printf("%d\t%-15s%.2f\n",
                       temp->rollno, temp->name,
                       temp->percentage);
            }

            temp = temp->next;
        }

        if(useName && !useMarks)
        {
            printf("\n1. Modify by Percentage\n");
            printf("2. Modify by Roll Number\n");
        }
        else if(useMarks && !useName)
        {
            printf("\n1. Modify by Name\n");
            printf("2. Modify by Roll Number\n");
        }
        else
        {
            printf("Enter roll number: ");
            scanf("%d", &roll);
            useRoll = 1;
            continue;
        }

        printf("Enter your choice: ");
        scanf("%d", &option);

        if(option == 1)
        {
            if(useName)
            {
                printf("Enter percentage: ");
                scanf("%f", &percentage);
                useMarks = 1;
            }
            else
            {
                printf("Enter student name: ");
                scanf(" %49[^\n]", name);
                useName = 1;
            }
        }
        else if(option == 2)
        {
            printf("Enter roll number: ");
            scanf("%d", &roll);
            useRoll = 1;
        }
        else
        {
            printf("Invalid choice\n");
            return;
        }
    }

    temp = head;

    while(temp != NULL)
    {
        if((!useName || strcmp(temp->name, name) == 0) &&
           (!useMarks || temp->percentage == percentage) &&
           (!useRoll || temp->rollno == roll))
        {
            printf("\nWhat do you want to modify?\n");
            printf("1. Modify Name\n");
            printf("2. Modify Percentage\n");

            printf("Enter your choice: ");
            scanf("%d", &option);

            if(option == 1)
            {
                printf("Enter new name: ");
                scanf(" %[^\n]", temp->name);
            }
            else if(option == 2)
            {
                printf("Enter new percentage: ");
                scanf("%f", &temp->percentage);
            }
            else
            {
                printf("Invalid choice\n");
                return;
            }

            printf("Record modified successfully\n");
            return;
        }

        temp = temp->next;
    }
}
