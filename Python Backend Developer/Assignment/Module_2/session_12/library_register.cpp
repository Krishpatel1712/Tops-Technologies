
#include <stdio.h>
#include <string.h>

#define BOOKS 8

/* Task 1: Structure for Date */
struct Date
{
    int day;
    int month;
    int year;
};

/* Structure for Book with nested Date */
struct Book
{
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

/* Function Prototype */
void print_book(struct Book b);

int main(void)
{
    int i;
    int search_id;
    int found;
    int day, month, year;
    char member_name[30];

    /* Task 1: One complete Book variable */
    struct Book book = {
        101,
        "Ocean_Notes",
        "Rahul",
        {12, 10, 2026}
    };

    printf("====================================\n");
    printf("       SINGLE BOOK DETAILS\n");
    printf("====================================\n");

    printf("Book ID: %d\n", book.id);
    printf("Book Title: %s\n", book.title);
    printf("Member Name: %s\n", book.member);

    printf("Issued Date: %02d/%02d/%04d\n",
           book.issue_date.day,
           book.issue_date.month,
           book.issue_date.year);

    /* Task 2: Array of eight Book structures */
    struct Book library[BOOKS] = {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "C_Programming", "", {0, 0, 0}},
        {103, "Green_Earth", "", {0, 0, 0}},
        {104, "Digital_World", "", {0, 0, 0}},
        {105, "Hidden_Treasure", "", {0, 0, 0}},
        {106, "Python_Basics", "", {0, 0, 0}},
        {107, "Space_Explorer", "", {0, 0, 0}},
        {108, "Golden_History", "", {0, 0, 0}}
    };

    /* Task 2: Display initial register */
    printf("\n====================================\n");
    printf("        INITIAL LIBRARY REGISTER\n");
    printf("====================================\n");

    printf("ID\tBook Title\t\tStatus\n");
    printf("--------------------------------------------\n");

    for (i = 0; i < BOOKS; i++)
    {
        printf("%d\t%-20s\t",
               library[i].id,
               library[i].title);

        if (strlen(library[i].member) == 0)
        {
            printf("Available\n");
        }
        else
        {
            printf("%s\n", library[i].member);
        }
    }

    /* Task 3: Issue first book */
    printf("\n====================================\n");
    printf("           ISSUE BOOK\n");
    printf("====================================\n");

    printf("Enter Book ID: ");
    scanf("%d", &search_id);

    found = -1;

    for (i = 0; i < BOOKS; i++)
    {
        if (library[i].id == search_id)
        {
            found = i;
            break;
        }
    }

    if (found == -1)
    {
        printf("No such book\n");
    }
    else if (strlen(library[found].member) > 0)
    {
        printf("Already issued to %s\n",
               library[found].member);
    }
    else
    {
        printf("Enter Member Name: ");
        scanf("%29s", member_name);

        printf("Enter Issue Date (day month year): ");
        scanf("%d %d %d", &day, &month, &year);

        strcpy(library[found].member, member_name);

        library[found].issue_date.day = day;
        library[found].issue_date.month = month;
        library[found].issue_date.year = year;

        printf("\nIssued: %d, %s, %02d/%02d/%04d\n",
               library[found].id,
               library[found].member,
               library[found].issue_date.day,
               library[found].issue_date.month,
               library[found].issue_date.year);
    }

    /* Issue second book */
    printf("\n====================================\n");
    printf("          ISSUE SECOND BOOK\n");
    printf("====================================\n");

    printf("Enter Book ID: ");
    scanf("%d", &search_id);

    found = -1;

    for (i = 0; i < BOOKS; i++)
    {
        if (library[i].id == search_id)
        {
            found = i;
            break;
        }
    }

    if (found == -1)
    {
        printf("No such book\n");
    }
    else if (strlen(library[found].member) > 0)
    {
        printf("Already issued to %s\n",
               library[found].member);
    }
    else
    {
        printf("Enter Member Name: ");
        scanf("%29s", member_name);

        printf("Enter Issue Date (day month year): ");
        scanf("%d %d %d", &day, &month, &year);

        strcpy(library[found].member, member_name);

        library[found].issue_date.day = day;
        library[found].issue_date.month = month;
        library[found].issue_date.year = year;

        printf("\nIssued: %d, %s, %02d/%02d/%04d\n",
               library[found].id,
               library[found].member,
               library[found].issue_date.day,
               library[found].issue_date.month,
               library[found].issue_date.year);
    }

    /* Task 4: Print complete register using function */
    printf("\n====================================\n");
    printf("         REGISTER AFTER ISSUE\n");
    printf("====================================\n");

    for (i = 0; i < BOOKS; i++)
    {
        print_book(library[i]);
    }

    /* Return one book */
    printf("\n====================================\n");
    printf("           RETURN BOOK\n");
    printf("====================================\n");

    printf("Enter Book ID to return: ");
    scanf("%d", &search_id);

    found = -1;

    for (i = 0; i < BOOKS; i++)
    {
        if (library[i].id == search_id)
        {
            found = i;
            break;
        }
    }

    if (found == -1)
    {
        printf("No such book\n");
    }
    else if (strlen(library[found].member) == 0)
    {
        printf("Book is already available\n");
    }
    else
    {
        printf("Book returned by: %s\n",
               library[found].member);

        strcpy(library[found].member, "");

        library[found].issue_date.day = 0;
        library[found].issue_date.month = 0;
        library[found].issue_date.year = 0;

        printf("Book returned successfully!\n");
    }

    /* Final register */
    printf("\n====================================\n");
    printf("          FINAL LIBRARY REGISTER\n");
    printf("====================================\n");

    for (i = 0; i < BOOKS; i++)
    {
        print_book(library[i]);
    }

    return 0;
}

/* Task 4: Function to print one book */
void print_book(struct Book b)
{
    printf("\nBook ID: %d\n", b.id);
    printf("Book Title: %s\n", b.title);

    if (strlen(b.member) == 0)
    {
        printf("Status: Available\n");
    }
    else
    {
        printf("Status: Issued to %s\n", b.member);

        printf("Issue Date: %02d/%02d/%04d\n",
               b.issue_date.day,
               b.issue_date.month,
               b.issue_date.year);
    }

    printf("------------------------------------\n");
}

