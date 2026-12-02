#include "student.h"

void modifyNode(SLL *head)
{
    SLL *temp, *check;
    int choice, oldroll, newroll;
    char oldname[50], newname[50];
    float oldpercentage, newpercentage;

    if(head == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n1. Modify Roll Number\n");
    printf("2. Modify Name\n");
    printf("3. Modify Percentage\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 3)
    {
        printf("Invalid choice\n");
        return;
    }

    temp = head;

    if(choice == 1)
    {
        printf("Enter old roll number: ");
        scanf("%d", &oldroll);

        while(temp != NULL)
        {
            if(temp->rollno == oldroll)
            {
                printf("Enter new roll number: ");
                scanf("%d", &newroll);

                check = head;

                while(check != NULL)
                {
                    if(check->rollno == newroll)
                    {
                        printf("Roll number already exists\n");
                        return;
                    }

                    check = check->next;
                }

                temp->rollno = newroll;

                printf("Roll number modified successfully\n");
                return;
            }

            temp = temp->next;
        }
    }

    else if(choice == 2)
    {
        printf("Enter old name: ");
        scanf(" %49[^\n]", oldname);

        while(temp != NULL)
        {
            if(strcmp(temp->name, oldname) == 0)
            {
                printf("Enter new name: ");
                scanf(" %49[^\n]", newname);

                strcpy(temp->name, newname);

                printf("Name modified successfully\n");
                return;
            }

            temp = temp->next;
        }
    }

    else if(choice == 3)
    {
        printf("Enter old percentage: ");
        scanf("%f", &oldpercentage);

        while(temp != NULL)
        {
            if(temp->percentage == oldpercentage)
            {
                printf("Enter new percentage: ");
                scanf("%f", &newpercentage);

                temp->percentage = newpercentage;

                printf("Percentage modified successfully\n");
                return;
            }

            temp = temp->next;
        }
    }

    printf("Record not found\n");
}
