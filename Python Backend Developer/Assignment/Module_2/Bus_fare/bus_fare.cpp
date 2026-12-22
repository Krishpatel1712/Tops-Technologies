
#include <stdio.h>

// Function Prototypes
int fare_for(int stops);

void show_fare_chart(void);
void count_passengers(void);
void daily_collection(void);
void show_seat_map(void);
void show_fare_ladder(void);
void print_ticket_border(void);
void print_discounted(int fare);
int highest_of_three(int a, int b, int c);

int main()
{
    int choice;

    // Task 3: Pass-by-Value Demonstration
    int fare = 86;

    printf("====================================\n");
    printf("         BUS FARE MANAGEMENT        \n");
    printf("====================================\n");

    printf("\nPass-by-Value Demonstration\n");
    print_discounted(fare);
    printf("Main Fare: %d\n\n", fare);

    // Main Menu
    do
    {
        printf("\n========== MAIN MENU ==========\n");
        printf("1. Fare Chart\n");
        printf("2. Count Passengers\n");
        printf("3. Exit\n");
        printf("4. Daily Collection\n");
        printf("5. Bus Seat Map\n");
        printf("6. Fare Number Triangle\n");
        printf("7. Hollow Ticket Border\n");
        printf("8. Highest of Three Fares\n");

        printf("\nEnter your choice: ");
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
                printf("\nThank you! Bus system closed.\n");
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
                int a, b, c;
                int highest;

                printf("\nEnter first fare: ");
                scanf("%d", &a);

                printf("Enter second fare: ");
                scanf("%d", &b);

                printf("Enter third fare: ");
                scanf("%d", &c);

                highest = highest_of_three(a, b, c);

                printf("Highest Fare: Rs. %d\n", highest);
                break;
            }

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 3);

    return 0;
}

// Task 1: Fare Calculation Function
int fare_for(int stops)
{
    return 10 + (stops - 1) * 4;
}

// Task 2: Fare Chart Function
void show_fare_chart(void)
{
    int stops;

    printf("\n========== BUS FARE CHART ==========\n");
    printf("Stops\tFare\n");

    for (stops = 1; stops <= 20; stops++)
    {
        printf("%d\tRs. %d\n", stops, fare_for(stops));
    }
}

// Task 2: Passenger Count Function
void count_passengers(void)
{
    int passengers;
    int total_passengers = 0;

    printf("\n========== PASSENGER COUNT ==========\n");
    printf("Enter passengers (0 to stop): ");
    scanf("%d", &passengers);

    while (passengers != 0)
    {
        total_passengers += passengers;

        printf("Enter passengers (0 to stop): ");
        scanf("%d", &passengers);
    }

    printf("Total passengers: %d\n", total_passengers);
}

// Task 2: Daily Collection Function
void daily_collection(void)
{
    int tickets;
    int i;
    int fare;
    int total_collection = 0;
    int highest_fare = 0;

    printf("\n========== DAILY COLLECTION ==========\n");
    printf("Enter number of tickets sold: ");
    scanf("%d", &tickets);

    if (tickets > 0)
    {
        for (i = 1; i <= tickets; i++)
        {
            printf("Enter fare for ticket %d: ", i);
            scanf("%d", &fare);

            total_collection += fare;

            if (fare > highest_fare)
            {
                highest_fare = fare;
            }
        }
    }

    printf("Total Collection: Rs. %d\n", total_collection);
    printf("Highest Fare: Rs. %d\n", highest_fare);
}

// Task 2: Bus Seat Map Function
void show_seat_map(void)
{
    int row, col;
    char seat_letter;

    printf("\n========== BUS SEAT MAP ==========\n");

    for (row = 1; row <= 10; row++)
    {
        for (col = 1; col <= 4; col++)
        {
            seat_letter = 'A' + col - 1;

            if ((row == 1 && col == 2) ||
                (row == 3 && col == 3) ||
                (row == 5 && col == 1) ||
                (row == 10 && col == 4))
            {
                printf("XX\t");
            }
            else
            {
                printf("%d%c\t", row, seat_letter);
            }

            if (col == 2)
            {
                printf("    ");
            }
        }

        printf("\n");
    }
}

// Task 2: Fare Ladder Function
void show_fare_ladder(void)
{
    int row, col;

    printf("\n========== FARE NUMBER TRIANGLE ==========\n");

    for (row = 1; row <= 6; row++)
    {
        for (col = 1; col <= row; col++)
        {
            printf("%d\t", fare_for(col));
        }

        printf("\n");
    }
}

// Task 2: Ticket Border Function
void print_ticket_border(void)
{
    int row, col;

    printf("\n========== TICKET BORDER ==========\n");

    for (row = 1; row <= 5; row++)
    {
        for (col = 1; col <= 24; col++)
        {
            if (row == 1 || row == 5 ||
                col == 1 || col == 24)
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

// Task 3: Pass-by-Value Function
void print_discounted(int fare)
{
    fare = fare * 75 / 100;

    printf("Discounted Fare: %d\n", fare);
}

// Task 4: Highest of Three Function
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

