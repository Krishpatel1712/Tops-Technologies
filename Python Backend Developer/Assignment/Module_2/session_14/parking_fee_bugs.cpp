
#include <stdio.h>

int main(void)
{
    char vehicle_type;
    int parked_hours;
    int fee = 0

    printf("Enter vehicle type (T/F): ");
    scanf(" %c", &vehicle_type);

    printf("Enter parked hours: ");
    scanf("%d", &parked_hours);

    if (vehicle_typ == 'T')
    {
        fee = (parked_hours - 1) * 10;
    }
    else if (vehicle_type == 'F')
    {
        fee = (parked_hours - 1) * 30;
    }

    printf("Parking Fee: Rs. %d\n", fee);
    return 0;

