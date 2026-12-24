
#include <stdio.h>
#include <string.h>

#define BOOKS 8
#define TITLE_LENGTH 30
#define MEMBER_LENGTH 30

// Structure for Date
struct Date
{
    int day;
    int month;
    int year;
};

// Structure for Book
struct Book
{
    int id;
    char title[TITLE_LENGTH];
    char member[MEMBER_LENGTH];
    struct Date issue_date;
};

// Default eight books
struct Book library[BOOKS] =
{
    {101, "Ocean_Notes", "", {0, 0, 0}},
    {102, "C_Programming", "", {0, 0, 0}},
    {103, "Green_Earth", "", {0, 0, 0}},
    {104, "Digital_World", "", {0, 0, 0}},
    {105, "Hidden_Treasure", "", {0, 0, 0}},
    {106, "Python_Basics", "", {0, 0, 0}},
    {107, "Space_Explorer", "", {0, 0, 0}},
    {108, "Golden_History", "", {0, 0, 0}}
};

// Function prototypes
void save_register(void);
void load_register(void);
void log_action(const char action[], int id, struct Date date);
void issue_book(void);
void return_book(void);
void show_register(void);

// Save register into library.txt
void save_register(void)
{
    FILE *fp;
    int i;

    fp = fopen("library.txt", "w");

    if (fp == NULL)
    {
        printf("\nError: Cannot open library.txt for writing.\n");
        return;
    }

    for (i = 0; i < BOOKS; i++)
    {
        if (strlen(library[i].member) == 0)
        {
            fprintf(fp, "%d %s - %d %d %d\n",
                    library[i].id,
                    library[i].title,
                    library[i].issue_date.day,
                    library[i].issue_date.month,
                    library[i].issue_date.year);
        }
        else
        {
            fprintf(fp, "%d %s %s %d %d %d\n",
                    library[i].id,
                    library[i].title,
                    library[i].member,
                    library[i].issue_date.day,
                    library[i].issue_date.month,
                    library[i].issue_date.year);
        }
    }

    fclose(fp);

    printf("\nRegister saved successfully in library.txt!\n");
}

// Load register from library.txt
void load_register(void)
{
    FILE *fp;
    int i = 0;
    int result;

    fp = fopen("library.txt", "r");

    if (fp == NULL)
    {
        printf("\nlibrary.txt not found. Using default book register.\n");
        return;
    }

    while (i < BOOKS)
    {
        result = fscanf(fp, "%d %29s %29s %d %d %d",
                        &library[i].id,
                        library[i].title,
                        library[i].member,
                        &library[i].issue_date.day,
                        &library[i].issue_date.month,
                        &library[i].issue_date.year);

        if (result != 6)
        {
            break;
        }

        if (strcmp(library[i].member, "-") == 0)
        {
            strcpy(library[i].member, "");
        }

        i++;
    }

    fclose(fp);

    printf("\nRegister loaded successfully! Books loaded: %d\n", i);
}

// Append issue/return details into library_log.txt
void log_action(const char action[], int id, struct Date date)
{
    FILE *fp;

    fp = fopen("library_log.txt", "a");

    if (fp == NULL)
    {
        printf("\nError: Cannot open library_log.txt!\n");
        return;
    }

    fprintf(fp, "%s %d %02d/%02d/%04d\n",
            action, id,
            date.day, date.month, date.year);

    fclose(fp);
}

// Issue a book
void issue_book(void)
{
    int id, i, found = -1;
    struct Date date;

    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    for (i = 0; i < BOOKS; i++)
    {
        if (library[i].id == id)
        {
            found = i;
            break;
        }
    }

    if (found == -1)
    {
        printf("\nBook ID not found!\n");
        return;
    }

    if (strlen(library[found].member) != 0)
    {
        printf("\nThis book is already issued!\n");
        return;
    }

    printf("Enter member name (single word): ");
    scanf("%29s", library[found].member);

    printf("Enter issue date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &date.day, &date.month, &date.year);

    library[found].issue_date = date;

    log_action("ISSUED", id, date);

    printf("\nBook issued successfully!\n");
}

// Return a book
void return_book(void)
{
    int id, i, found = -1;
    struct Date date;

    printf("\nEnter Book ID to return: ");
    scanf("%d", &id);

    for (i = 0; i < BOOKS; i++)
    {
        if (library[i].id == id)
        {
            found = i;
            break;
        }
    }

    if (found == -1)
    {
        printf("\nBook ID not found!\n");
        return;
    }

    if (strlen(library[found].member) == 0)
    {
        printf("\nThis book is not currently issued!\n");
        return;
    }

    printf("Enter return date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &date.day, &date.month, &date.year);

    log_action("RETURNED", id, date);

    strcpy(library[found].member, "");
    library[found].issue_date.day = 0;
    library[found].issue_date.month = 0;
    library[found].issue_date.year = 0;

    printf("\nBook returned successfully!\n");
}

// Display all books
void show_register(void)
{
    int i;

    printf("\n================ LIBRARY REGISTER ================\n");
    printf("%-8s %-20s %-15s %-12s\n",
           "ID", "TITLE", "MEMBER", "ISSUE DATE");

    printf("--------------------------------------------------\n");

    for (i = 0; i < BOOKS; i++)
    {
        if (strlen(library[i].member) == 0)
        {
            printf("%-8d %-20s %-15s -\n",
                   library[i].id,
                   library[i].title,
                   "Available");
        }
        else
        {
            printf("%-8d %-20s %-15s %02d/%02d/%04d\n",
                   library[i].id,
                   library[i].title,
                   library[i].member,
                   library[i].issue_date.day,
                   library[i].issue_date.month,
                   library[i].issue_date.year);
        }
    }

    printf("==================================================\n");
}

// Main function
int main(void)
{
    int choice;

    // Load previously saved register at program start
    load_register();

    do
    {
        printf("\n========== LIBRARY MANAGEMENT SYSTEM ==========\n");
        printf("1. Issue Book\n");
        printf("2. Return Book\n");
        printf("3. Show Register\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                issue_book();
                break;

            case 2:
                return_book();
                break;

            case 3:
                show_register();
                break;

            case 4:
                save_register();
                printf("\nExiting Library Management System...\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}

