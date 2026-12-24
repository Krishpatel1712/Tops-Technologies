
#include <stdio.h>

#define MONTHS 12
#define HOUSEHOLDS 3

int main(void)
{
    /* Task 1: 1D array for one household */
    int readings[MONTHS] = {
        120, 285, 310, 195, 420, 350,
        275, 390, 145, 305, 230, 410
    };

    int yearly_total = 0;
    double average;

    int highest, lowest;
    int highest_month = 1;
    int lowest_month = 1;
    int months_above_300 = 0;

    int i, row, col;

    printf("========================================\n");
    printf("       ELECTRICITY UNITS REPORT\n");
    printf("========================================\n");

    printf("\nMONTHLY ELECTRICITY READINGS\n");
    printf("----------------------------------------\n");
    printf("Month\tUnits\n");

    for (i = 0; i < MONTHS; i++)
    {
        printf("%d\t%d\n", i + 1, readings[i]);
        yearly_total += readings[i];
    }

    average = (double)yearly_total / MONTHS;

    printf("----------------------------------------\n");
    printf("Yearly Total: %d units\n", yearly_total);
    printf("Average: %.2f units\n", average);

    /* Task 2: Highest, lowest and months above 300 */

    highest = readings[0];
    lowest = readings[0];

    for (i = 0; i < MONTHS; i++)
    {
        if (readings[i] > highest)
        {
            highest = readings[i];
            highest_month = i + 1;
        }

        if (readings[i] < lowest)
        {
            lowest = readings[i];
            lowest_month = i + 1;
        }

        if (readings[i] > 300)
        {
            months_above_300++;
        }
    }

    printf("\nMONTHLY ANALYSIS\n");
    printf("----------------------------------------\n");

    printf("Highest Usage: Month %d = %d units\n",
           highest_month, highest);

    printf("Lowest Usage: Month %d = %d units\n",
           lowest_month, lowest);

    printf("Months above 300 units: %d\n", months_above_300);

    /* Task 3: 2D array for three households */

    int society[HOUSEHOLDS][MONTHS] = {
        {120, 285, 310, 195, 420, 350,
         275, 390, 145, 305, 230, 410},

        {100, 220, 330, 180, 400, 310,
         260, 370, 150, 320, 240, 430},

        {140, 260, 290, 210, 450, 340,
         280, 410, 120, 300, 200, 390}
    };

    int row_total;
    int society_total = 0;

    printf("\n\nSOCIETY ELECTRICITY TABLE\n");
    printf("------------------------------------------------------------\n");

    printf("Household");

    for (col = 0; col < MONTHS; col++)
    {
        printf("\tM%d", col + 1);
    }

    printf("\tTotal\n");

    printf("------------------------------------------------------------\n");

    for (row = 0; row < HOUSEHOLDS; row++)
    {
        row_total = 0;

        printf("House %d", row + 1);

        for (col = 0; col < MONTHS; col++)
        {
            printf("\t%d", society[row][col]);
            row_total += society[row][col];
        }

        printf("\t%d\n", row_total);

        society_total += row_total;
    }

    printf("------------------------------------------------------------\n");

    /* Task 4: Monthly society totals */

    int monthly_total;
    int highest_society_usage = 0;
    int highest_society_month = 1;

    printf("\nSOCIETY MONTHLY TOTALS\n");
    printf("----------------------------------------\n");

    for (col = 0; col < MONTHS; col++)
    {
        monthly_total = 0;

        for (row = 0; row < HOUSEHOLDS; row++)
        {
            monthly_total += society[row][col];
        }

        printf("Month %d: %d units\n",
               col + 1, monthly_total);

        if (monthly_total > highest_society_usage)
        {
            highest_society_usage = monthly_total;
            highest_society_month = col + 1;
        }
    }

    printf("----------------------------------------\n");

    printf("Total Society Units: %d\n", society_total);

    printf("Highest Society Usage: Month %d = %d units\n",
           highest_society_month, highest_society_usage);

    /*
       Manual calculation checks:

       Month 1 = 120 + 100 + 140 = 360 units
       Month 5 = 420 + 400 + 450 = 1270 units

       Month 5 has the highest society usage.
    */

    printf("\n========================================\n");
    printf("          REPORT COMPLETED\n");
    printf("========================================\n");

    return 0;
}

