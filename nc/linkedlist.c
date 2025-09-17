#include <stdio.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertAtBeginning(int data)
{
    // make a new node
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    // fill in data
    newNode->data = data;
    newNode->next = head;

    // head to point to newnode

    head = newNode;
}

void insertAtEnd(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAtPosition(int data, int position)
{
    if (position < 0)
    {
        printf("Invalid Position!");
        return;
    }

    if (position == 0)
    {
        insertAtBeginning(data);
        return;
    }
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    struct Node *temp = head;

    for (int i = 0; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position %d is out of bounds", position);
        free(newNode);
        return;
    }
    newNode->next = temp->next;
    printf("Node with data %d inserted at position %d\n", data, position);
}

void Display_list()
{
    struct Node *temp = head;
    if (temp == NULL)
    {
        printf("List is empty!");
        return;
    }

    while (temp != NULL)
    {
        printf("%d-> ", temp->data);
    }
    printf("NULL\n");
}

int main()
{
}