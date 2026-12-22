#include <stdio.h>
#include <string.h>

#define BOOK_COUNT 8
#define TITLE_LENGTH 30
#define MEMBER_LENGTH 30

void print_titles(const char titles[BOOK_COUNT][TITLE_LENGTH])
{
    printf("\n========== LIBRARY BOOK TITLES ==========\n");

    for (int i = 0; i < BOOK_COUNT; i++) {
        printf("Shelf %d: %-20s Length: %zu\n",
               i + 1, titles[i], strlen(titles[i]));
    }
}

void print_register(const char titles[BOOK_COUNT][TITLE_LENGTH],
                    const char issued_to[BOOK_COUNT][MEMBER_LENGTH])
{
    printf("\n========== LIBRARY REGISTER ==========\n");

    for (int i = 0; i < BOOK_COUNT; i++) {
        printf("Shelf %d: %-20s - ", i + 1, titles[i]);

        if (strlen(issued_to[i]) == 0) {
            printf("Available\n");
        } else {
            printf("Issued to %s\n", issued_to[i]);
        }
    }
}

int find_book(const char titles[BOOK_COUNT][TITLE_LENGTH],
              const char search_title[TITLE_LENGTH])
{
    for (int i = 0; i < BOOK_COUNT; i++) {
        if (strcmp(titles[i], search_title) == 0) {
            return i;
        }
    }

    return -1;
}

int main(void)
{
    /* Task 1: Store eight fictional book titles in a 2D char array. */
    char titles[BOOK_COUNT][TITLE_LENGTH];

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Silent_Forest");
    strcpy(titles[2], "Golden_Horizon");
    strcpy(titles[3], "Hidden_Valley");
    strcpy(titles[4], "Silver_Moon");
    strcpy(titles[5], "Crystal_River");
    strcpy(titles[6], "Midnight_Story");
    strcpy(titles[7], "Bright_Future");

    /* Task 3: Start every shelf as not issued. */
    char issued_to[BOOK_COUNT][MEMBER_LENGTH];

    for (int i = 0; i < BOOK_COUNT; i++) {
        issued_to[i][0] = '\0';
    }

    print_titles(titles);

    int choice;
    char search_title[TITLE_LENGTH];
    char member_name[MEMBER_LENGTH];

    do {
        printf("\n========== LIBRARY MENU ==========\n");
        printf("1. Search and issue a book\n");
        printf("2. Return a book\n");
        printf("3. Print library register\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice) {
        case 1: {
            /* Task 2: Search using strcmp. */
            printf("Enter book title (use underscores, no spaces): ");
            scanf("%29s", search_title);

            int shelf = find_book(titles, search_title);

            if (shelf == -1) {
                printf("Not available\n");
                break;
            }

            printf("Found on shelf %d\n", shelf + 1);

            /* Task 3: Check whether the book is already issued. */
            if (strlen(issued_to[shelf]) > 0) {
                printf("Already issued to %s\n", issued_to[shelf]);
            } else {
                printf("Enter member name (no spaces): ");
                scanf("%29s", member_name);

                strcpy(issued_to[shelf], member_name);
                printf("Issued to %s\n", issued_to[shelf]);
            }
            break;
        }

        case 2: {
            /* Task 4: Find and return an issued book. */
            printf("Enter book title to return: ");
            scanf("%29s", search_title);

            int shelf = find_book(titles, search_title);

            if (shelf == -1) {
                printf("Not available\n");
            } else if (strlen(issued_to[shelf]) == 0) {
                printf("This book is already available.\n");
            } else {
                printf("%s returned the book %s.\n",
                       issued_to[shelf], titles[shelf]);
                strcpy(issued_to[shelf], "");
                printf("Book returned successfully.\n");
            }
            break;
        }

        case 3:
            print_register(titles, issued_to);
            break;

        case 0:
            printf("Exiting Library Register. Goodbye!\n");
            break;

        default:
            printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 0);

    return 0;
}
