#include "student.h"

void deleteNode(SLL **head)
{
    SLL *temp, *prev;
    int choice, option, roll, count;
    int useName = 0, useMarks = 0, useRoll = 0;
    char name[50];
    float percentage;

    if(*head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n***** DELETE RECORD *****\n");
    printf("1. Delete by Roll Number\n");
    printf("2. Delete by Name\n");
    printf("3. Delete by Percentage\n");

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
        temp = *head;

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

        if(useName && !useMarks)
        {
            printf("1. Delete by Percentage\n");
            printf("2. Delete by Roll Number\n");
        }
        else if(useMarks && !useName)
        {
            printf("1. Delete by Name\n");
            printf("2. Delete by Roll Number\n");
        }
        else
        {
            printf("Enter roll number to identify student\n");
            printf("Roll Number: ");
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
                scanf(" %[^\n]", name);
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

    temp = *head;
    prev = NULL;

    while(temp != NULL)
    {
        if((!useName || strcmp(temp->name, name) == 0) &&
           (!useMarks || temp->percentage == percentage) &&
           (!useRoll || temp->rollno == roll))
        {
            if(prev == NULL)
                *head = temp->next;
            else
                prev->next = temp->next;

            free(temp);

            printf("Student deleted successfully\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }
}
