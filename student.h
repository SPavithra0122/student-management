#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} SLL;

void addNode(SLL **head);
void deleteNode(SLL **head);
void showList(SLL *head);
void modifyNode(SLL *head);
void saveFile(SLL *head);
void readFile(SLL **head);
void sortData(SLL *head);
void reverseLink(SLL **head);
void deleteAll(SLL **head);
