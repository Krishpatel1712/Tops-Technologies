
#include <stdio.h>

#define DAYS 7
#define ITEMS 3

int sold[DAYS][ITEMS] = {0};
int price[ITEMS] = {10, 15, 12};

// Function declarations
void add_sales(void);
void weekly_report(void);
void save_sales(void);
void load_sales(void);
void show_bar_chart(void);

int main()
{
    int choice;

    // Load saved data when program starts
    load_sales();

    do
    {
        printf("\n====================================\n");
        printf("       CHAI SALES MANAGEMENT\n");
        printf("====================================\n");
        printf("1. Add Day's Sales\n");
        printf("2. Weekly Report\n");
        printf("3. Save Sales\n");
        printf("4. Exit\n");
        printf("5. Show Sales Bar Chart\n");
        printf("====================================\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Enter a number.\n");

            while (getchar() != '\n');

            choice = 0;
            continue;
        }

        switch (choice)
        {
            case 1:
                add_sales();
                break;

            case 2:
                weekly_report();
                break;

            case 3:
                save_sales();
                break;

            case 4:
                save_sales();
                printf("\nThank you for using Chai Sales Log!\n");
                break;

            case 5:
                show_bar_chart();
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}

// Add daily sales
void add_sales(void)
{
    int day;
    int tea, coffee, samosa;

    printf("\nEnter day number (1-7): ");

    if (scanf("%d", &day) != 1)
    {
        printf("Invalid day input!\n");

        while (getchar() != '\n');

        return;
    }

    if (day < 1 || day > DAYS)
    {
        printf("Invalid day! Enter day between 1 and 7.\n");
        return;
    }

    printf("Enter Tea quantity: ");
    if (scanf("%d", &tea) != 1)
    {
        printf("Invalid quantity!\n");
        while (getchar() != '\n');
        return;
    }

    printf("Enter Coffee quantity: ");
    if (scanf("%d", &coffee) != 1)
    {
        printf("Invalid quantity!\n");
        while (getchar() != '\n');
        return;
    }

    printf("Enter Samosa quantity: ");
    if (scanf("%d", &samosa) != 1)
    {
        printf("Invalid quantity!\n");
        while (getchar() != '\n');
        return;
    }

    if (tea < 0 || coffee < 0 || samosa < 0)
    {
        printf("Negative quantities are not allowed!\n");
        return;
    }

    sold[day - 1][0] = tea;
    sold[day - 1][1] = coffee;
    sold[day - 1][2] = samosa;

    printf("\nDay %d sales added successfully!\n", day);
}

// Weekly sales report
void weekly_report(void)
{
    int i, j;
    int daily_revenue;
    int weekly_revenue = 0;
    int best_day = 0;
    int best_revenue = 0;

    printf("\n============= WEEKLY REPORT =============\n");

    printf("Day\tTea\tCoffee\tSamosa\tRevenue\n");

    for (i = 0; i < DAYS; i++)
    {
        daily_revenue = 0;

        for (j = 0; j < ITEMS; j++)
        {
            daily_revenue += sold[i][j] * price[j];
        }

        weekly_revenue += daily_revenue;

        if (daily_revenue > best_revenue)
        {
            best_revenue = daily_revenue;
            best_day = i + 1;
        }

        printf("%d\t%d\t%d\t%d\tRs.%d\n",
               i + 1,
               sold[i][0],
               sold[i][1],
               sold[i][2],
               daily_revenue);
    }

    printf("-----------------------------------------\n");

    printf("Weekly Revenue: Rs.%d\n", weekly_revenue);

    if (best_revenue > 0)
    {
        printf("Best Sales Day: Day %d\n", best_day);
        printf("Best Day Revenue: Rs.%d\n", best_revenue);
    }
    else
    {
        printf("No sales recorded yet.\n");
    }

    printf("=========================================\n");
}

// Save sales into sales.txt
void save_sales(void)
{
    FILE *fp;
    int i, j;

    fp = fopen("sales.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening sales.txt!\n");
        return;
    }

    for (i = 0; i < DAYS; i++)
    {
        for (j = 0; j < ITEMS; j++)
        {
            fprintf(fp, "%d ", sold[i][j]);
        }

        fprintf(fp, "\n");
    }

    fclose(fp);

    printf("\nSales data saved successfully!\n");
}

// Load sales from sales.txt
void load_sales(void)
{
    FILE *fp;
    int i, j;

    fp = fopen("sales.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo previous sales data found.\n");
        return;
    }

    for (i = 0; i < DAYS; i++)
    {
        for (j = 0; j < ITEMS; j++)
        {
            if (fscanf(fp, "%d", &sold[i][j]) != 1 ||
                sold[i][j] < 0)
            {
                printf("Invalid data in sales.txt. Resetting data.\n");

                for (i = 0; i < DAYS; i++)
                {
                    for (j = 0; j < ITEMS; j++)
                    {
                        sold[i][j] = 0;
                    }
                }

                fclose(fp);
                return;
            }
        }
    }

    fclose(fp);

    printf("\nPrevious sales data loaded successfully.\n");
}

// Show sales bar chart
void show_bar_chart(void)
{
    int i, j;
    int daily_revenue;

    printf("\n========== SALES BAR CHART ==========\n");

    for (i = 0; i < DAYS; i++)
    {
        daily_revenue = 0;

        for (j = 0; j < ITEMS; j++)
        {
            daily_revenue += sold[i][j] * price[j];
        }

        printf("Day %d (Rs.%d): ", i + 1, daily_revenue);

        for (j = 0; j < daily_revenue / 20; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    printf("=====================================\n");
}

