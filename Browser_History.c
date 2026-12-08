#include <stdio.h>
#include <string.h>

#define MAX 100
#define SIZE 200

char history[MAX][SIZE];
int top = -1;

// Visit Website (PUSH)
void visitWebsite()
{
    char website[SIZE];

    if (top == MAX - 1)
    {
        printf("Browser history is full!\n");
        return;
    }

    printf("Enter website: ");
    scanf(" %199[^\n]", website);

    top++;
    strcpy(history[top], website);

    printf("\nWebsite visited successfully!\n");
}

// Back (POP)
void goBack()
{
    if (top <= 0)
    {
        printf("\nNo previous website available!\n");
        return;
    }

    printf("\nBack from: %s\n", history[top]);

    top--;

    printf("Current Website: %s\n", history[top]);
}

// Display History
void displayHistory()
{
    int i;

    if (top == -1)
    {
        printf("\nNo browsing history available!\n");
        return;
    }

    printf("\n====== BROWSER HISTORY ======\n");

    for (i = top; i >= 0; i--)
    {
        printf("%s\n", history[i]);
    }

    printf("=============================\n");
}

// Main Function
int main()
{
    int choice;

    while (1)
    {
        printf("\n====== BROWSER HISTORY ======\n");
        printf("1. Visit Website\n");
        printf("2. Back\n");
        printf("3. Display History\n");
        printf("4. Exit\n");
        printf("=============================\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            visitWebsite();
        }
        else if (choice == 2)
        {
            goBack();
        }
        else if (choice == 3)
        {
            displayHistory();
        }
        else if (choice == 4)
        {
            printf("\nExiting Browser History...\n");
            break;
        }
        else
        {
            printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}