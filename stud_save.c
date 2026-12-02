#include "student.h"

void saveFile(SLL *head)
{
    FILE *fp;
    SLL *temp;

    fp = fopen("student.dat", "wb");

    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        fwrite(&temp->rollno, sizeof(int), 1, fp);
        fwrite(temp->name, sizeof(temp->name), 1, fp);
        fwrite(&temp->percentage, sizeof(float), 1, fp);

        temp = temp->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}

void readFile(SLL **head)
{
    FILE *fp;
    SLL *newnode, *temp;
    int roll;
    char name[50];
    float percentage;

    fp = fopen("student.dat", "rb");

    if(fp == NULL)
        return;

    while(fread(&roll, sizeof(int), 1, fp) == 1)
    {
        if(fread(name, sizeof(name), 1, fp) != 1)
            break;

        if(fread(&percentage, sizeof(float), 1, fp) != 1)
            break;

        newnode = malloc(sizeof(SLL));

        if(newnode == NULL)
            break;

        newnode->rollno = roll;
        strcpy(newnode->name, name);
        newnode->name[49] = '\0';
        newnode->percentage = percentage;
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
    }

    fclose(fp);
}
