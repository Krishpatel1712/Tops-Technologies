
#include <stdio.h>

/* Function Prototypes */
int fare_for(int stops);

void show_fare_chart(void);
void count_passengers(void);
void daily_collection(void);
void show_seat_map(void);
void show_fare_ladder(void);
void print_ticket_border(void);

void print_discounted(int fare);
int highest_of_three(int a, int b, int c);

int main(void)
{
    int choice;
    int fare = 86;

    do
    {
        printf("\n====================================\n");
        printf("       BUS FARE MANAGEMENT SYSTEM\n");
        printf("====================================\n");
        printf("1. Display Fare Chart\n");
        printf("2. Count Passengers\n");
        printf("3. Exit\n");
        printf("4. Daily Collection\n");
        printf("5. Display Bus Seat Map\n");
        printf("6. Display Fare Ladder\n");
        printf("7. Print Hollow Ticket Border\n");
        printf("8. Find Highest of Three Fares\n");
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                show_fare_chart();
                break;

            case 2:
                count_passengers();
                break;

            case 3:
                printf("\nThank you for using Bus Fare System!\n");
                break;

            case 4:
                daily_collection();
                break;

            case 5:
                show_seat_map();
                break;

            case 6:
                show_fare_ladder();
                break;

            case 7:
                print_ticket_border();
                break;

            case 8:
            {
                int a, b, c, highest;

                printf("\nEnter three fares: ");
                scanf("%d %d %d", &a, &b, &c);

                highest = highest_of_three(a, b, c);

                printf("Highest Fare: Rs. %d\n", highest);
                break;
            }

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 3);

    /* Pass-by-value demonstration */
    printf("\n========== PASS BY VALUE ==========\n");

    printf("Original fare in main: %d\n", fare);

    print_discounted(fare);

    printf("Main's fare after function call: %d\n", fare);

    return 0;
}

/* Function Definitions */

/* Task 1: Calculate fare */
int fare_for(int stops)
{
    return 10 + (stops - 1) * 4;
}

/* Task 2: Display fare chart */
void show_fare_chart(void)
{
    int stops;

    printf("\nBUS FARE CHART\n");
    printf("----------------------\n");
    printf("Stops\tFare\n");

    for (stops = 1; stops <= 20; stops++)
    {
        printf("%d\tRs. %d\n", stops, fare_for(stops));
    }
}

/* Count passengers */
void count_passengers(void)
{
    int passengers;
    int total = 0;

    printf("\nEnter passenger count (0 to stop): ");
    scanf("%d", &passengers);

    while (passengers != 0)
    {
        total += passengers;

        printf("Enter passenger count (0 to stop): ");
        scanf("%d", &passengers);
    }

    printf("Total Passengers: %d\n", total);
}

/* Daily collection */
void daily_collection(void)
{
    int tickets, i;
    int fare;
    int total_collection = 0;
    int highest_fare = 0;

    printf("\nEnter number of tickets: ");
    scanf("%d", &tickets);

    for (i = 1; i <= tickets; i++)
    {
        printf("Enter fare for ticket %d: ", i);
        scanf("%d", &fare);

        total_collection += fare;

        if (i == 1 || fare > highest_fare)
        {
            highest_fare = fare;
        }
    }

    printf("\nDaily Collection: Rs. %d\n", total_collection);
    printf("Highest Fare: Rs. %d\n", highest_fare);
}

/* Display seat map */
void show_seat_map(void)
{
    int row, seat;

    printf("\n========== BUS SEAT MAP ==========\n\n");

    for (row = 1; row <= 10; row++)
    {
        for (seat = 0; seat < 4; seat++)
        {
            if ((row == 1 && seat == 1) ||
                (row == 3 && seat == 2) ||
                (row == 5 && seat == 0) ||
                (row == 10 && seat == 3))
            {
                printf("XX");
            }
            else
            {
                printf("%d%c", row, 'A' + seat);
            }

            if (seat == 1)
            {
                printf("     ");
            }
            else if (seat < 3)
            {
                printf("  ");
            }
        }

        printf("\n");
    }
}

/* Display fare ladder */
void show_fare_ladder(void)
{
    int row, stop;

    printf("\n========== FARE LADDER ==========\n\n");

    for (row = 1; row <= 6; row++)
    {
        for (stop = 1; stop <= row; stop++)
        {
            printf("%d", fare_for(stop));

            if (stop < row)
            {
                printf("\t");
            }
        }

        printf("\n");
    }
}

/* Print hollow ticket border */
void print_ticket_border(void)
{
    int row, column;

    printf("\n========== TICKET BORDER ==========\n\n");

    for (row = 1; row <= 5; row++)
    {
        for (column = 1; column <= 24; column++)
        {
            if (row == 1 || row == 5 ||
                column == 1 || column == 24)
            {
                printf("#");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }
}

/* Task 3: Pass by value */
void print_discounted(int fare)
{
    fare = (fare * 75) / 100;

    printf("Discounted fare inside function: %d\n", fare);
}

/* Task 4: Find highest of three */
int highest_of_three(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        return a;
    }

    if (b >= a && b >= c)
    {
        return b;
    }

    return c;
}

