#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include "circul.h"
#include "linked.h"
#include "bst.h"
#include "search.h"

int main() {
    Queue issueQueue;
    CircularQueue returnLog;
    Node *borrowedList = NULL;
    TreeNode *categoryTree = NULL;
    Book allBooks[MAX];
    int bookCount = 0;
    int choice;
    Book b;

    initQueue(&issueQueue);
    initCQ(&returnLog);


    printf("\n=== College Library Book Tracking System ===\n");

    do {
        printf("\n---------- MENU ----------\n");
        printf("1. Add New Book\n");
        printf("2. Book Issue Request\n");
        printf("3. Process Book Issue\n");
        printf("4. Return Book\n");
        printf("5. Borrow Book\n");
        printf("6. Show Borrowed Books\n");
        printf("7. Show All Books (BST)\n");
        printf("8. Search Book by ID\n");
        printf("9. Exit\n");
        printf("--------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\nEnter Book ID: ");
            scanf("%d", &b.bookID);
            getch();
            printf("Enter Book Title: ");
            fflush(stdin);
            fgets(b.title, sizeof(b.title), stdin);
            b.title[strcspn(b.title, "\n")] = 0; // Remove newline
            allBooks[bookCount++] = b;
            categoryTree = insertBST(categoryTree, b);
            printf("\nBook Added Successfully!\n");
            break;

        case 2:
            printf("\nEnter Book ID to Request: ");
            scanf("%d", &b.bookID);
            getch();
            printf("Enter Book Title: ");
            fflush(stdin);
            fgets(b.title, sizeof(b.title), stdin);
            b.title[strcspn(b.title, "\n")] = 0;
            enqueue(&issueQueue, b);
            break;

        case 3:
            dequeue(&issueQueue);
            break;

        case 4:
            printf("\nEnter Returned Book ID: ");
            scanf("%d", &b.bookID);
            getch();
            printf("Enter Returned Book Title: ");
            fflush(stdin);
            fgets(b.title, sizeof(b.title), stdin);
            b.title[strcspn(b.title, "\n")] = 0;
            enqueueCQ(&returnLog, b);
            break;

        case 5:
            printf("\nEnter Borrowed Book ID: ");
            scanf("%d", &b.bookID);
            getch();
            printf("Enter Borrowed Book Title: ");
            fflush(stdin);
            fgets(b.title, sizeof(b.title), stdin);
            b.title[strcspn(b.title, "\n")] = 0;
            borrowedList = addBorrowed(borrowedList, b);
            break;

        case 6:
            displayBorrowed(borrowedList);
            break;

        case 7:
            printf("\nAll Books (BST Inorder):\n");
            inorder(categoryTree);
            break;

        case 8: {
            int key;
            int pos;
            printf("\nEnter Book ID to search: ");
            scanf("%d", &key);
            pos = binarySearch(allBooks, bookCount, key);
            if (pos != -1)
                printf("\nBook Found: %s (ID: %d)\n", allBooks[pos].title, allBooks[pos].bookID);
            else
                printf("\nBook Not Found!\n");
            break;
        }

        case 9:
            printf("\nExiting... Thank you!\n");
            break;

        default:
            printf("\nInvalid choice. Try again.\n");
        }

    } while (choice != 9);

    return 0;
}
