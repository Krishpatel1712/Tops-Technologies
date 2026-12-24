
#include <stdio.h>

int main(void)
{
    int choice;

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
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int stops;
                int fare;

                printf("\nBUS FARE CHART\n");
                printf("----------------------\n");
                printf("Stops\tFare\n");

                for (stops = 1; stops <= 20; stops++)
                {
                    fare = 10 + (stops - 1) * 4;
                    printf("%d\tRs. %d\n", stops, fare);
                }
                break;
            }

            case 2:
            {
                int passengers;
                int total = 0;

                printf("\nEnter passenger count (0 to stop): ");

                scanf("%d", &passengers);

                while (passengers != 0)
                {
                    total = total + passengers;

                    printf("Enter passenger count (0 to stop): ");
                    scanf("%d", &passengers);
                }

                printf("Total Passengers: %d\n", total);
                break;
            }

            case 3:
            {
                printf("\nThank you for using Bus Fare System!\n");
                break;
            }

            case 4:
            {
                int tickets;
                int i;
                int fare;
                int total_collection = 0;
                int highest_fare = 0;

                printf("\nEnter number of tickets: ");
                scanf("%d", &tickets);

                for (i = 1; i <= tickets; i++)
                {
                    printf("Enter fare for ticket %d: ", i);
                    scanf("%d", &fare);

                    total_collection = total_collection + fare;

                    if (i == 1 || fare > highest_fare)
                    {
                        highest_fare = fare;
                    }
                }

                printf("\nDaily Collection: Rs. %d\n", total_collection);
                printf("Highest Fare: Rs. %d\n", highest_fare);
                break;
            }

            case 5:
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

                break;
            }

            case 6:
            {
                int row, stop;
                int fare;

                printf("\n========== FARE LADDER ==========\n\n");

                for (row = 1; row <= 6; row++)
                {
                    for (stop = 1; stop <= row; stop++)
                    {
                        fare = 10 + (stop - 1) * 4;

                        printf("%d", fare);

                        if (stop < row)
                        {
                            printf("\t");
                        }
                    }

                    printf("\n");
                }

                break;
            }

            case 7:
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

                break;
            }

            default:
            {
                printf("\nInvalid choice! Please try again.\n");
                break;
            }
        }

    } while (choice != 3);

    return 0;
}

