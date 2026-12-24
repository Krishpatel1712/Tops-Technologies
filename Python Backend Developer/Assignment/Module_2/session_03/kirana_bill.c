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

    /* Item 1 */
    char item_code_a = 'A';
    int quantity_a = 2;
    float rate_a = 45.50f;

    /* Item 2 */
    char item_code_b = 'B';
    int quantity_b = 1;
    float rate_b = 120.00f;

    /* Item 3 */
    char item_code_c = 'C';
    int quantity_c = 3;
    float rate_c = 30.25f;

    printf("\nITEM DETAILS\n");
    printf("Code\tQty\tRate (Rs.)\n");
    printf("%c\t%d\t%.2f\n", item_code_a, quantity_a, rate_a);
    printf("%c\t%d\t%.2f\n", item_code_b, quantity_b, rate_b);
    printf("%c\t%d\t%.2f\n", item_code_c, quantity_c, rate_c);

    /* Float and double precision comparison */
    float shop_target_float = 1234567.89f;
    double shop_target_double = 1234567.89;

    printf("\nPRECISION COMPARISON\n");
    printf("Float shop target: %.2f\n", shop_target_float);
    printf("Double shop target: %.2f\n", shop_target_double);

    /* Bill settings and literals */
    printf("\nBill settings: GST = %d%%, Delivery Charge = Rs. %.2f, Type = %c, Message = %s\n",
           GST_PERCENT, DELIVERY_CHARGE, 'R', "Thank you");

    printf("\nThank you, visit again\n");

    return 0;
}
