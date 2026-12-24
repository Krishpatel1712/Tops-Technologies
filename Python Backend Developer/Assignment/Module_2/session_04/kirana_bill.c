#include <stdio.h>

#define GST_PERCENT 5

int main(void)
{
    const float DELIVERY_CHARGE = 20.50f;

    /* Store banner */
    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("              Ahmedabad                 \n");
    printf("          Ph: 9XXXXXXXXX                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("----------------------------------------\n");

    /* Customer details */
    int customer_id = 101;
    float loyalty_points = 250.5f;
    char member_class = 'A';
    double discount_rate = 10.75;

    printf("\nCUSTOMER DETAILS\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty Points: %.1f\n", loyalty_points);
    printf("Member Class: %c\n", member_class);
    printf("Discount Rate: %.2f\n", discount_rate);

    /* Three items */
    char item_code1 = 'A';
    int quantity1 = 2;
    float rate1 = 45.50f;

    char item_code2 = 'B';
    int quantity2 = 1;
    float rate2 = 120.00f;

    char item_code3 = 'C';
    int quantity3 = 3;
    float rate3 = 30.25f;

    /* Calculate line totals, subtotal, GST and grand total */
    float line_total1 = quantity1 * rate1;
    float line_total2 = quantity2 * rate2;
    float line_total3 = quantity3 * rate3;

    float subtotal = line_total1 + line_total2 + line_total3;
    float gst = subtotal * GST_PERCENT / 100.0f;
    float grand_total = subtotal + gst;

    printf("\nITEM DETAILS\n");
    printf("Code\tQty\tRate\t\tLine Total\n");
    printf("%c\t%d\t%.2f\t\t%.2f\n", item_code1, quantity1, rate1, line_total1);
    printf("%c\t%d\t%.2f\t\t%.2f\n", item_code2, quantity2, rate2, line_total2);
    printf("%c\t%d\t%.2f\t\t%.2f\n", item_code3, quantity3, rate3, line_total3);

    printf("\nBILL SUMMARY\n");
    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("GST (%d%%): Rs. %.2f\n", GST_PERCENT, gst);
    printf("Grand Total: Rs. %.2f\n", grand_total);
    printf("Delivery Charge Setting: Rs. %.2f\n", DELIVERY_CHARGE);

    /* Change calculator: use integer division and remainder only */
    int cash = 500;
    int grand_total_rupees = (int)grand_total;
    int change = cash - grand_total_rupees;

    int notes_100 = change / 100;
    int remaining_change = change % 100;
    int notes_50 = remaining_change / 50;
    int remaining_after_50 = remaining_change % 50;
    int coins_10 = remaining_after_50 / 10;

    printf("\nCHANGE CALCULATOR\n");
    printf("Cash Paid: Rs. %d\n", cash);
    printf("Change: Rs. %d\n", change);
    printf("Rs. 100 notes: %d\n", notes_100);
    printf("Rs. 50 notes: %d\n", notes_50);
    printf("Rs. 10 coins: %d\n", coins_10);

    /* Logical and relational expressions */
    int free_delivery_flag = subtotal > 250 || cash >= grand_total && quantity1 >= 3;
    int free_delivery_parentheses = (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("\nFREE DELIVERY FLAGS\n");
    printf("Without parentheses: %d\n", free_delivery_flag);
    printf("With parentheses: %d\n", free_delivery_parentheses);

    /* Increment and decrement operators */
    int bill_no = 100;
    printf("\nBILL NUMBER COUNTERS\n");
    printf("bill_no++: %d\n", bill_no++);
    printf("++bill_no: %d\n", ++bill_no);

    int stock1 = 20;
    stock1 -= quantity1;
    printf("Stock after stock1 -= quantity1: %d\n", stock1);
    stock1--;
    printf("Stock after stock1--: %d\n", stock1);

    printf("\nThank you, visit again\n");

    return 0;
}
