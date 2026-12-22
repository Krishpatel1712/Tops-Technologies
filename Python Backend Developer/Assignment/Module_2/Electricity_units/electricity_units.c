
#include <stdio.h>

#define MONTHS 12
#define HOUSEHOLDS 3

int main(void)
{
    int readings[MONTHS] = {
        120, 285, 310, 195, 420, 350,
        275, 390, 145, 305, 230, 410
    };

    int society[HOUSEHOLDS][MONTHS] = {
        {120, 285, 310, 195, 420, 350, 275, 390, 145, 305, 230, 410},
        {180, 210, 260, 320, 150, 280, 340, 200, 390, 250, 310, 170},
        {95, 160, 220, 280, 330, 190, 410, 260, 180, 370, 290, 240}
    };

    int yearly_total = 0;
    int highest, lowest;
    int highest_month = 1;
    int lowest_month = 1;
    int months_over_300 = 0;

    int society_total = 0;
    int row_total;
    int column_total;
    int highest_society_usage = 0;
    int highest_society_month = 1;

    int i, row, col;
    float average;

    /* Task 1: Display monthly readings and calculate average. */

    printf("========== MONTHLY ELECTRICITY READINGS ==========\n");

    for (i = 0; i < MONTHS; i++)
    {
        printf("Month %2d: %d units\n", i + 1, readings[i]);
        yearly_total += readings[i];
    }

    average = (float)yearly_total / MONTHS;

    printf("\nYearly total: %d units\n", yearly_total);
    printf("Monthly average: %.2f units\n", average);

    /* Task 2: Find highest, lowest and months above 300. */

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
            months_over_300++;
        }
    }

    printf("\n========== READING ANALYSIS ==========\n");

    printf("Highest: Month %d - %d units\n",
           highest_month, highest);

    printf("Lowest: Month %d - %d units\n",
           lowest_month, lowest);

    printf("Months above 300 units: %d\n",
           months_over_300);

    /* Task 3: Display household readings and row totals. */

    printf("\n========== SOCIETY HOUSEHOLD TABLE ==========\n");

    printf("Household");

    for (col = 0; col < MONTHS; col++)
    {
        printf("%7d", col + 1);
    }

    printf("%10s\n", "Total");

    for (row = 0; row < HOUSEHOLDS; row++)
    {
        row_total = 0;

        printf("%9d", row + 1);

        for (col = 0; col < MONTHS; col++)
        {
            printf("%7d", society[row][col]);
            row_total += society[row][col];
        }

        printf("%10d\n", row_total);

        society_total += row_total;
    }

    /* Task 4: Calculate monthly society totals. */

    printf("\n========== SOCIETY MONTHLY TOTALS ==========\n");

    for (col = 0; col < MONTHS; col++)
    {
        column_total = 0;

        for (row = 0; row < HOUSEHOLDS; row++)
        {
            column_total += society[row][col];
        }

        printf("Month %2d: %d units\n",
               col + 1, column_total);

        if (col == 0 || column_total > highest_society_usage)
        {
            highest_society_usage = column_total;
            highest_society_month = col + 1;
        }
    }

    printf("\nSociety total for the year: %d units\n",
           society_total);

    printf("Highest society usage: Month %d - %d units\n",
           highest_society_month, highest_society_usage);

    return 0;
}

