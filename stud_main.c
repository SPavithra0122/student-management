#include "student.h"

int main()
{
    SLL *head = NULL;
    int choice, exitChoice;

    readFile(&head);

    while(1)
    {
        printf("\n***** STUDENT RECORD MENU *****\n");
        printf("1. Add student\n");
        printf("2. Delete student\n");
        printf("3. Show students\n");
        printf("4. Modify student\n");
        printf("5. Save records\n");
        printf("6. Sort records\n");
        printf("7. Delete all records\n");
        printf("8. Reverse list\n");
        printf("9. Exit\n");

        printf("Enter choice: ");
        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            break;
        }

        switch(choice)
        {
            case 1:
                addNode(&head);
                break;

            case 2:
                deleteNode(&head);
                break;

            case 3:
                showList(head);
                break;

            case 4:
                modifyNode(head);
                break;

            case 5:
                saveFile(head);
                break;

            case 6:
                sortData(head);
                break;

            case 7:
                deleteAll(&head);
                break;

            case 8:
                reverseLink(&head);
                break;

            case 9:
                printf("1. Save and exit\n");
                printf("2. Exit without saving\n");
                scanf("%d", &exitChoice);

                if(exitChoice == 1)
                    saveFile(head);

                deleteAll(&head);
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    deleteAll(&head);
    return 0;
}
