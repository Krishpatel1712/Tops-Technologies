
#include <stdio.h>
#include <string.h>

#define BOOKS 8
#define TITLE_LENGTH 30

/* Function Prototypes */
void swap_ints(int *a, int *b);
void find_most_overdue(int *days, int count, int *position);

int main(void)
{
    /* Session 10: Book titles */
    char titles[BOOKS][TITLE_LENGTH];

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "C_Programming");
    strcpy(titles[2], "Green_Earth");
    strcpy(titles[3], "Digital_World");
    strcpy(titles[4], "Hidden_Treasure");
    strcpy(titles[5], "Python_Basics");
    strcpy(titles[6], "Space_Explorer");
    strcpy(titles[7], "Golden_History");

    char issued_to[BOOKS][TITLE_LENGTH];

    int i;

    for (i = 0; i < BOOKS; i++)
    {
        issued_to[i][0] = '\0';
    }

    int choice;
    char search_title[TITLE_LENGTH];
    char member_name[TITLE_LENGTH];
    int found;

    /* Session 11: Task 1 - Fine days array */
    int fine_days[BOOKS] = {
        5, 12, 3, 8, 15, 6, 10, 20
    };

    int *p;
    int total_fine = 0;

    p = fine_days;

    printf("====================================\n");
    printf("       LIBRARY REGISTER SYSTEM\n");
    printf("====================================\n");

    printf("\nOVERDUE DAYS AND FINE DETAILS\n");
    printf("------------------------------------\n");

    for (i = 0; i < BOOKS; i++)
    {
        printf("Book %d: %d days, Fine: Rs. %d\n",
               i + 1, *(p + i), *(p + i) * 2);

        total_fine += *(p + i) * 2;
    }

    printf("------------------------------------\n");
    printf("Total Fine: Rs. %d\n", total_fine);

    /* Task 2: Pointer declaration and dereferencing */
    int books_issued = 5;
    int *ptr = &books_issued;

    printf("\n========== POINTER DEMONSTRATION ==========\n");

    printf("Original value: %d\n", books_issued);
    printf("Address: %p\n", (void *)ptr);
    printf("Value through pointer: %d\n", *ptr);

    *ptr = 6;

    printf("Updated value through pointer: %d\n", books_issued);

    /* Task 3: Swap first and last fine values */

    printf("\n========== ARRAY BEFORE SWAP ==========\n");

    for (i = 0; i < BOOKS; i++)
    {
        printf("%d ", fine_days[i]);
    }

    printf("\n");

    swap_ints(&fine_days[0], &fine_days[BOOKS - 1]);

    printf("\n========== ARRAY AFTER SWAP ==========\n");

    for (i = 0; i < BOOKS; i++)
    {
        printf("%d ", fine_days[i]);
    }

    printf("\n");

    /* Task 4: Find most overdue book */

    int position = 0;

    find_most_overdue(fine_days, BOOKS, &position);

    printf("\n========== MOST OVERDUE BOOK ==========\n");

    printf("Book Title: %s\n", titles[position]);
    printf("Overdue Days: %d\n", fine_days[position]);

    /* Session 10: Library menu */

    do
    {
        printf("\n====================================\n");
        printf("       LIBRARY REGISTER MENU\n");
        printf("====================================\n");
        printf("1. Display All Books\n");
        printf("2. Search and Issue Book\n");
        printf("3. Return Book\n");
        printf("4. Display Library Register\n");
        printf("5. Exit\n");
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                printf("\nBOOK LIST\n");

                for (i = 0; i < BOOKS; i++)
                {
                    printf("%d. %s - Length: %lu\n",
                           i + 1,
                           titles[i],
                           (unsigned long)strlen(titles[i]));
                }

                break;
            }

            case 2:
            {
                found = -1;

                printf("\nEnter book title to search: ");
                scanf("%29s", search_title);

                for (i = 0; i < BOOKS; i++)
                {
                    if (strcmp(search_title, titles[i]) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("Not available\n");
                }
                else
                {
                    printf("Found on shelf %d\n", found + 1);

                    if (strlen(issued_to[found]) == 0)
                    {
                        printf("Enter member name: ");
                        scanf("%29s", member_name);

                        strcpy(issued_to[found], member_name);

                        printf("Issued to %s\n", issued_to[found]);
                    }
                    else
                    {
                        printf("Already issued to %s\n",
                               issued_to[found]);
                    }
                }

                break;
            }

            case 3:
            {
                found = -1;

                printf("\nEnter book title to return: ");
                scanf("%29s", search_title);

                for (i = 0; i < BOOKS; i++)
                {
                    if (strcmp(search_title, titles[i]) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("Book not found in library\n");
                }
                else if (strlen(issued_to[found]) > 0)
                {
                    printf("Book returned by %s\n",
                           issued_to[found]);

                    strcpy(issued_to[found], "");

                    printf("Book returned successfully!\n");
                }
                else
                {
                    printf("This book is already available\n");
                }

                break;
            }

            case 4:
            {
                printf("\n========== LIBRARY REGISTER ==========\n");
                printf("Shelf\tBook Title\t\tStatus\n");

                for (i = 0; i < BOOKS; i++)
                {
                    printf("%d\t%-20s\t",
                           i + 1, titles[i]);

                    if (strlen(issued_to[i]) == 0)
                    {
                        printf("Available\n");
                    }
                    else
                    {
                        printf("%s\n", issued_to[i]);
                    }
                }

                break;
            }

            case 5:
                printf("\nThank you for using Library Register!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}

/* Task 3: Swap two integers using pointers */
void swap_ints(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

/* Task 4: Find the position of most overdue book */
void find_most_overdue(int *days, int count, int *position)
{
    int i;

    *position = 0;

    for (i = 1; i < count; i++)
    {
        if (*(days + i) > *(days + *position))
        {
            *position = i;
        }
    }
}

