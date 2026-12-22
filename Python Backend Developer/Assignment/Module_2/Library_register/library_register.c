
#include <stdio.h>
#include <string.h>

/* Structure for Date */
struct Date
{
    int day;
    int month;
    int year;
};

/* Structure for Book */
struct Book
{
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

/* Function declarations */
void save_register(struct Book books[], int count);
void load_register(struct Book books[], int count);
void log_action(const char action[], int id,
                int day, int month, int year);
void print_book(struct Book b);
void show_register(struct Book books[], int count);
int find_book(struct Book books[], int count, int id);
int valid_date(int day, int month, int year);
void clear_input_buffer(void);

/* Main function */
int main()
{
    struct Book books[8] = {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Java_Basics", "", {0, 0, 0}},
        {103, "C_Programming", "", {0, 0, 0}},
        {104, "Web_Development", "", {0, 0, 0}},
        {105, "Database_Design", "", {0, 0, 0}},
        {106, "Python_Guide", "", {0, 0, 0}},
        {107, "Spring_Boot", "", {0, 0, 0}},
        {108, "Computer_Networks", "", {0, 0, 0}}
    };

    int choice;
    int id, day, month, year;
    int found, i;
    char member_name[30];

    /* Load saved register */
    load_register(books, 8);

    do
    {
        printf("\n====================================\n");
        printf("          LIBRARY REGISTER\n");
        printf("====================================\n");
        printf("1. Issue Book\n");
        printf("2. Return Book\n");
        printf("3. Show Register\n");
        printf("4. Show Available Books\n");
        printf("5. Save Register\n");
        printf("6. Exit\n");
        printf("====================================\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Enter a number.\n");
            clear_input_buffer();
            choice = 0;
            continue;
        }

        clear_input_buffer();

        /* Option 1: Issue Book */
        if (choice == 1)
        {
            printf("\nEnter Book ID: ");

            if (scanf("%d", &id) != 1)
            {
                printf("Invalid Book ID!\n");
                clear_input_buffer();
                continue;
            }

            clear_input_buffer();

            found = find_book(books, 8, id);

            if (found == -1)
            {
                printf("Book not found!\n");
            }
            else if (strlen(books[found].member) > 0)
            {
                printf("Book already issued to %s\n",
                       books[found].member);
            }
            else
            {
                printf("Enter member name: ");

                if (fgets(member_name, 30, stdin) == NULL)
                {
                    printf("Invalid member name!\n");
                    continue;
                }

                member_name[strcspn(member_name, "\n")] = '\0';

                if (strlen(member_name) == 0)
                {
                    printf("Member name cannot be empty!\n");
                    continue;
                }

                if (strlen(member_name) >= 29)
                {
                    printf("Member name is too long!\n");
                    continue;
                }

                printf("Enter issue date (DD MM YYYY): ");

                if (scanf("%d %d %d",
                          &day, &month, &year) != 3)
                {
                    printf("Invalid date input!\n");
                    clear_input_buffer();
                    continue;
                }

                clear_input_buffer();

                if (!valid_date(day, month, year))
                {
                    printf("Invalid date!\n");
                    continue;
                }

                strcpy(books[found].member, member_name);

                books[found].issue_date.day = day;
                books[found].issue_date.month = month;
                books[found].issue_date.year = year;

                printf("\nBook issued successfully!\n");
                printf("Book ID: %d\n", books[found].id);
                printf("Book Title: %s\n", books[found].title);
                printf("Member: %s\n", books[found].member);

                printf("Issue Date: %02d/%02d/%04d\n",
                       day, month, year);

                log_action("ISSUED", id, day, month, year);
                save_register(books, 8);
            }
        }

        /* Option 2: Return Book */
        else if (choice == 2)
        {
            printf("\nEnter Book ID to return: ");

            if (scanf("%d", &id) != 1)
            {
                printf("Invalid Book ID!\n");
                clear_input_buffer();
                continue;
            }

            clear_input_buffer();

            found = find_book(books, 8, id);

            if (found == -1)
            {
                printf("Book not found!\n");
            }
            else if (strlen(books[found].member) == 0)
            {
                printf("Book is already available!\n");
            }
            else
            {
                printf("Issued to: %s\n",
                       books[found].member);

                printf("Enter return date (DD MM YYYY): ");

                if (scanf("%d %d %d",
                          &day, &month, &year) != 3)
                {
                    printf("Invalid date input!\n");
                    clear_input_buffer();
                    continue;
                }

                clear_input_buffer();

                if (!valid_date(day, month, year))
                {
                    printf("Invalid date!\n");
                    continue;
                }

                log_action("RETURNED", id, day, month, year);

                strcpy(books[found].member, "");

                books[found].issue_date.day = 0;
                books[found].issue_date.month = 0;
                books[found].issue_date.year = 0;

                save_register(books, 8);

                printf("Book returned successfully!\n");
            }
        }

        /* Option 3: Show Register */
        else if (choice == 3)
        {
            show_register(books, 8);
        }

        /* Option 4: Show Available Books */
        else if (choice == 4)
        {
            printf("\n========== AVAILABLE BOOKS ==========\n");

            for (i = 0; i < 8; i++)
            {
                if (strlen(books[i].member) == 0)
                {
                    print_book(books[i]);
                }
            }
        }

        /* Option 5: Save Register */
        else if (choice == 5)
        {
            save_register(books, 8);
            printf("Register saved successfully!\n");
        }

        /* Option 6: Exit */
        else if (choice == 6)
        {
            save_register(books, 8);

            printf("\nRegister saved successfully!\n");
            printf("Thank you for using Library Register!\n");
        }

        else
        {
            printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}

/* Find book using ID */
int find_book(struct Book books[], int count, int id)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (books[i].id == id)
        {
            return i;
        }
    }

    return -1;
}

/* Validate date */
int valid_date(int day, int month, int year)
{
    int days_in_month[12];

    days_in_month[0] = 31;
    days_in_month[1] = 28;
    days_in_month[2] = 31;
    days_in_month[3] = 30;
    days_in_month[4] = 31;
    days_in_month[5] = 30;
    days_in_month[6] = 31;
    days_in_month[7] = 31;
    days_in_month[8] = 30;
    days_in_month[9] = 31;
    days_in_month[10] = 30;
    days_in_month[11] = 31;

    if (year < 1 || month < 1 || month > 12)
    {
        return 0;
    }

    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0))
    {
        days_in_month[1] = 29;
    }

    if (day < 1 || day > days_in_month[month - 1])
    {
        return 0;
    }

    return 1;
}

/* Clear input buffer */
void clear_input_buffer(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        /* Clear remaining input */
    }
}

/* Task 1: Save register into library.txt */
void save_register(struct Book books[], int count)
{
    FILE *fp;
    int i;

    fp = fopen("library.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening library.txt!\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        fprintf(fp, "%d|%s|%s|%d|%d|%d\n",
                books[i].id,
                books[i].title,
                books[i].member[0] == '\0' ? "-" : books[i].member,
                books[i].issue_date.day,
                books[i].issue_date.month,
                books[i].issue_date.year);
    }

    fclose(fp);
}

/* Task 2: Load register from library.txt */
void load_register(struct Book books[], int count)
{
    FILE *fp;
    int i;
    int id, day, month, year;
    char title[30];
    char member[30];
    char line[150];

    fp = fopen("library.txt", "r");

    if (fp == NULL)
    {
        printf("No saved register found. Using default books.\n");
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (sscanf(line, "%d|%29[^|]|%29[^|]|%d|%d|%d",
                   &id, title, member,
                   &day, &month, &year) == 6)
        {
            for (i = 0; i < count; i++)
            {
                if (books[i].id == id &&
                    strcmp(books[i].title, title) == 0)
                {
                    if (strcmp(member, "-") == 0)
                    {
                        strcpy(books[i].member, "");
                    }
                    else
                    {
                        strcpy(books[i].member, member);
                    }

                    if ((day == 0 && month == 0 && year == 0) ||
                        valid_date(day, month, year))
                    {
                        books[i].issue_date.day = day;
                        books[i].issue_date.month = month;
                        books[i].issue_date.year = year;
                    }
                    else
                    {
                        strcpy(books[i].member, "");
                        books[i].issue_date.day = 0;
                        books[i].issue_date.month = 0;
                        books[i].issue_date.year = 0;
                    }

                    break;
                }
            }
        }
    }

    fclose(fp);

    printf("Register loaded successfully!\n");
}

/* Task 3: Append action to log file */
void log_action(const char action[], int id,
                int day, int month, int year)
{
    FILE *fp;

    fp = fopen("library_log.txt", "a");

    if (fp == NULL)
    {
        printf("Error opening library_log.txt!\n");
        return;
    }

    fprintf(fp, "%s | Book ID: %d | Date: %02d/%02d/%04d\n",
            action, id, day, month, year);

    fclose(fp);
}

/* Print one book */
void print_book(struct Book b)
{
    printf("%-5d %-22s ", b.id, b.title);

    if (strlen(b.member) == 0)
    {
        printf("Available\n");
    }
    else
    {
        printf("Issued to: %s | Date: %02d/%02d/%04d\n",
               b.member,
               b.issue_date.day,
               b.issue_date.month,
               b.issue_date.year);
    }
}

/* Show complete register */
void show_register(struct Book books[], int count)
{
    int i;

    printf("\n========== LIBRARY REGISTER ==========\n");
    printf("%-5s %-22s %s\n", "ID", "TITLE", "STATUS");

    printf("--------------------------------------\n");

    for (i = 0; i < count; i++)
    {
        print_book(books[i]);
    }

    printf("--------------------------------------\n");
}

