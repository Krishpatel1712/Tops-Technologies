#include <stdio.h>

int main(void)
{
    int choice;

    do
    {
        printf("\n====================================\n");
        printf("          BUS FARE SYSTEM           \n");
        printf("====================================\n");
        printf("1. Fare chart\n");
        printf("2. Count passengers\n");
        printf("3. Exit\n");
        printf("4. Daily collection\n");
        printf("------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int stops;
                int fare;

                printf("\nFARE CHART\n");
                printf("Stops\tFare (Rs.)\n");

                for (stops = 1; stops <= 20; stops++)
                {
                    fare = 10 + (stops - 1) * 4;
                    printf("%d\t%d\n", stops, fare);
                }
                break;
            }

            case 2:
            {
                int passengers;
                int total_passengers = 0;

                printf("\nPASSENGER COUNTER\n");
                printf("Enter passengers boarding at a stop (0 to finish): ");
                scanf("%d", &passengers);

                while (passengers != 0)
                {
                    total_passengers += passengers;

                    printf("Enter passengers boarding at the next stop (0 to finish): ");
                    scanf("%d", &passengers);
                }

                printf("Total passengers: %d\n", total_passengers);
                break;
            }

            case 3:
                printf("Exiting Bus Fare System. Thank you!\n");
                break;

            case 4:
            {
                int tickets;
                int ticket_number;
                int fare;
                int total_collection = 0;
                int highest_fare = 0;

                printf("\nDAILY COLLECTION\n");
                printf("How many tickets were sold? ");
                scanf("%d", &tickets);

                if (tickets > 0)
                {
                    for (ticket_number = 1; ticket_number <= tickets; ticket_number++)
                    {
                        printf("Enter fare for ticket %d: ", ticket_number);
                        scanf("%d", &fare);

                        total_collection += fare;

                        if (ticket_number == 1 || fare > highest_fare)
                        {
                            highest_fare = fare;
                        }
                    }

                    printf("Total collection: Rs. %d\n", total_collection);
                    printf("Highest fare: Rs. %d\n", highest_fare);
                }
                else
                {
                    printf("No tickets were sold.\n");
                    printf("Total collection: Rs. 0\n");
                    printf("Highest fare: Rs. 0\n");
                }
                break;
            }

            default:
                printf("Try again\n");
                break;
        }

    } while (choice != 3);

    return 0;
}
