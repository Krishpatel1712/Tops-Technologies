
#include <stdio.h>
#include <string.h>

#define BOOKS 8
#define TITLE_LENGTH 30

int main(void)
{
    /* Task 1: Store eight book titles */
    char titles[BOOKS][TITLE_LENGTH];

    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "C_Programming");
    strcpy(titles[2], "Green_Earth");
    strcpy(titles[3], "Digital_World");
    strcpy(titles[4], "Hidden_Treasure");
    strcpy(titles[5], "Python_Basics");
    strcpy(titles[6], "Space_Explorer");
    strcpy(titles[7], "Golden_History");

    /* Task 3: Store issued member names */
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

    do
    {
        printf("\n====================================\n");
        printf("       LIBRARY REGISTER SYSTEM\n");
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
            /* Task 1: Display titles and their lengths */
            case 1:
            {
                printf("\nBOOK LIST\n");
                printf("------------------------------------\n");

                for (i = 0; i < BOOKS; i++)
                {
                    printf("%d. %s - Length: %lu\n",
                           i + 1,
                           titles[i],
                           (unsigned long)strlen(titles[i]));
                }

                break;
            }

            /* Task 2 and Task 3: Search and Issue */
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

                        printf("Issued to %s\n",
                               issued_to[found]);
                    }
                    else
                    {
                        printf("Already issued to %s\n",
                               issued_to[found]);
                    }
                }

                break;
            }

            /* Task 4: Return Book */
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
                else
                {
                    if (strlen(issued_to[found]) > 0)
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
                }

                break;
            }

            /* Display complete register */
            case 4:
            {
                printf("\n========== LIBRARY REGISTER ==========\n");
                printf("--------------------------------------\n");

                printf("Shelf\tBook Title\t\tStatus\n");
                printf("--------------------------------------\n");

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

                printf("--------------------------------------\n");

                break;
            }

            case 5:
            {
                printf("\nThank you for using Library Register!\n");
                break;
            }

            default:
            {
                printf("\nInvalid choice! Please try again.\n");
                break;
            }
        }

    } while (choice != 5);

    return 0;
}

