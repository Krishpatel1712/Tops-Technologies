
#include <stdio.h>

#define DAYS 7
#define ITEMS 3

// Store daily sales quantities.
int sold[DAYS][ITEMS] = {0};

// Prices of Tea, Coffee and Samosa.
int price[ITEMS] = {10, 15, 12};

// Function declarations.
void load_sales(void);
void add_sales(void);
void weekly_report(void);
void save_sales(void);
void show_bar_chart(void);
int calculate_revenue(int day);

// Load sales data from file.
void load_sales(void)
{
    FILE *fp;
    int day, item;
    int value;

    fp = fopen("sales.txt", "r");

    if (fp == NULL)
    {
        printf("No previous sales file found.\n");
        printf("Starting with empty sales data.\n");
        return;
    }

    for (day = 0; day < DAYS; day++)
    {
        for (item = 0; item < ITEMS; item++)
        {
            if (fscanf(fp, "%d", &value) != 1 || value < 0)
            {
                printf("Warning: Invalid or incomplete sales data.\n");
                fclose(fp);
                return;
            }

            sold[day][item] = value;
        }
    }

    fclose(fp);

    printf("Previous sales data loaded successfully!\n");
}

// Add sales for a particular day.
void add_sales(void)
{
    int day_number;
    int tea, coffee, samosa;

    printf("\nEnter day number (1 to %d): ", DAYS);
    if (scanf("%d", &day_number) != 1)
    {
        printf("Invalid day input!\n");
        return;
    }

    if (day_number < 1 || day_number > DAYS)
    {
        printf("Error: Day must be between 1 and %d.\n", DAYS);
        return;
    }

    printf("Enter Tea quantity: ");
    if (scanf("%d", &tea) != 1 || tea < 0)
    {
        printf("Invalid Tea quantity!\n");
        return;
    }

    printf("Enter Coffee quantity: ");
    if (scanf("%d", &coffee) != 1 || coffee < 0)
    {
        printf("Invalid Coffee quantity!\n");
        return;
    }

    printf("Enter Samosa quantity: ");
    if (scanf("%d", &samosa) != 1 || samosa < 0)
    {
        printf("Invalid Samosa quantity!\n");
        return;
    }

    // Store day 1 at array index 0.
    sold[day_number - 1][0] = tea;
    sold[day_number - 1][1] = coffee;
    sold[day_number - 1][2] = samosa;

    printf("\nSales recorded successfully for Day %d!\n", day_number);
}

// Calculate revenue of a particular day.
int calculate_revenue(int day)
{
    int item;
    int revenue = 0;

    for (item = 0; item < ITEMS; item++)
    {
        revenue += sold[day][item] * price[item];
    }

    return revenue;
}

// Display weekly sales report.
void weekly_report(void)
{
    int day;
    int weekly_revenue = 0;
    int best_day = 1;
    int best_revenue = -1;
    int daily_revenue;

    printf("\n=============== WEEKLY SALES REPORT ===============\n");

    printf("%-8s %-10s %-10s %-10s %-12s\n",
           "Day", "Tea", "Coffee", "Samosa", "Revenue");

    printf("---------------------------------------------------\n");

    for (day = 0; day < DAYS; day++)
    {
        daily_revenue = calculate_revenue(day);

        printf("%-8d %-10d %-10d %-10d Rs. %-8d\n",
               day + 1,
               sold[day][0],
               sold[day][1],
               sold[day][2],
               daily_revenue);

        weekly_revenue += daily_revenue;

        if (daily_revenue > best_revenue)
        {
            best_revenue = daily_revenue;
            best_day = day + 1;
        }
    }

    printf("---------------------------------------------------\n");
    printf("Weekly Revenue : Rs. %d\n", weekly_revenue);
    printf("Best Day       : Day %d\n", best_day);
    printf("Best Revenue   : Rs. %d\n", best_revenue);
}

// Save all sales data into sales.txt.
void save_sales(void)
{
    FILE *fp;
    int day, item;

    fp = fopen("sales.txt", "w");

    if (fp == NULL)
    {
        printf("Error: Unable to save sales.txt!\n");
        return;
    }

    for (day = 0; day < DAYS; day++)
    {
        for (item = 0; item < ITEMS; item++)
        {
            fprintf(fp, "%d", sold[day][item]);

            if (item < ITEMS - 1)
            {
                fprintf(fp, " ");
            }
        }

        fprintf(fp, "\n");
    }

    fclose(fp);

    printf("\nSales data saved successfully!\n");
}

// Display daily revenue using a star chart.
void show_bar_chart(void)
{
    int day;
    int revenue;
    int stars;
    int count;

    printf("\n=============== WEEKLY BAR CHART ===============\n");
    printf("Each * represents Rs. 20.\n\n");

    for (day = 0; day < DAYS; day++)
    {
        revenue = calculate_revenue(day);

        // Integer division rounds down.
        stars = revenue / 20;

        printf("Day %d | Rs. %-5d | ", day + 1, revenue);

        for (count = 0; count < stars; count++)
        {
            printf("*");
        }

        printf("\n");
    }
}

// Main function.
int main(void)
{
    int choice;

    // Load previous data when the program starts.
    load_sales();

    do
    {
        printf("\n========== CHAI SALES LOG ==========\n");
        printf("1. Add day's sales\n");
        printf("2. Weekly report\n");
        printf("3. Save sales\n");
        printf("4. Exit\n");
        printf("5. Show bar chart\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid menu input!\n");
            return 1;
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
                printf("Invalid choice! Enter 1 to 5.\n");
        }

    } while (choice != 4);

    return 0;
}

