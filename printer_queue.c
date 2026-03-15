#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 5

struct Job
{
    int id;
    char name[50];
};

struct Job queue[MAX];

int front = -1;
int rear = -1;

void addJob()
{
    if (rear == MAX - 1)
    {
        printf("Printer Queue is Full!\n");
        return;
    }

    struct Job newJob;

    printf("Enter Job ID: ");
    scanf("%d", &newJob.id);

    printf("Enter Job Name: ");
    scanf("%s", newJob.name);

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = newJob;

    printf("Job added to printer queue.\n");
}

void printJob()
{
    if (front == -1 || front > rear)
    {
        printf("No jobs in queue.\n");
        return;
    }

    printf("\nPrinting Job...\n");
    printf("Job ID: %d\n", queue[front].id);
    printf("Job Name: %s\n", queue[front].name);

    front++;

    if (front > rear)
    {
        front = rear = -1;
    }
}

void displayQueue()
{
    if (front == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("\nCurrent Print Queue:\n");

    for (int i = front; i <= rear; i++)
    {
        printf("Job ID: %d  | Job Name: %s\n", queue[i].id, queue[i].name);
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Printer Job Scheduling ---\n");
        printf("1. Add Print Job\n");
        printf("2. Print Job\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addJob();
                break;

            case 2:
                printJob();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
