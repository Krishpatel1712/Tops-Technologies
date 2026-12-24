#include <stdio.h>

#define GST_PERCENT 5

int main(void)
{
    char item_code;
    int quantity;
    char member;
    float rate = 0.0f;
    float subtotal;
    float discount_rate = 0.0f;
    float discount_amount;
    float member_discount = 0.0f;
    float taxable_amount;
    float gst;
    float grand_total;

    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("              Ahmedabad                 \n");
    printf("          Ph: 9XXXXXXXXX                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("----------------------------------------\n");

    printf("\nITEM MENU\n");
    printf("A - Rice (Rs. 50.00 per unit)\n");
    printf("B - Dal  (Rs. 60.00 per unit)\n");
    printf("C - Oil  (Rs. 130.00 per unit)\n");

    printf("\nEnter item code (A/B/C): ");
    scanf(" %c", &item_code);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    /* Select item rate using switch-case. */
    switch (item_code)
    {
        case 'A':
        case 'a':
            rate = 50.00f;
            printf("Selected item: Rice\n");
            break;

        case 'B':
        case 'b':
            rate = 60.00f;
            printf("Selected item: Dal\n");
            break;

        case 'C':
        case 'c':
            rate = 130.00f;
            printf("Selected item: Oil\n");
            break;

        default:
            printf("Invalid item code\n");
            return 0;
    }

    if (quantity <= 0)
    {
        printf("Invalid quantity. Please enter a quantity greater than zero.\n");
        return 0;
    }

    subtotal = rate * quantity;

    /* Discount percentage using an else-if ladder. */
    if (subtotal <= 200.00f)
    {
        discount_rate = 0.0f;
    }
    else if (subtotal <= 500.00f)
    {
        discount_rate = 5.0f;
    }
    else
    {
        discount_rate = 10.0f;
    }

    discount_amount = subtotal * discount_rate / 100.0f;

    /* Nested if: member gets extra Rs. 10 only if subtotal is above Rs. 300. */
    printf("Member? (Y/N): ");
    scanf(" %c", &member);

    if (member == 'Y' || member == 'y')
    {
        if (subtotal > 300.00f)
        {
            member_discount = 10.00f;
        }
    }

    taxable_amount = subtotal - discount_amount - member_discount;
    gst = taxable_amount * GST_PERCENT / 100.0f;
    grand_total = taxable_amount + gst;

    printf("\n============= CUSTOMER BILL =============\n");
    printf("Item Code: %c\n", item_code);
    printf("Quantity: %d\n", quantity);
    printf("Rate: Rs. %.2f\n", rate);
    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("Discount Rate: %.0f%%\n", discount_rate);
    printf("Discount Amount: Rs. %.2f\n", discount_amount);
    printf("Member Discount: Rs. %.2f\n", member_discount);
    printf("Amount After Discount: Rs. %.2f\n", taxable_amount);
    printf("GST (%d%%): Rs. %.2f\n", GST_PERCENT, gst);
    printf("-----------------------------------------\n");
    printf("Grand Total: Rs. %.2f\n", grand_total);
    printf("-----------------------------------------\n");
    printf("Thank you, visit again\n");

    return 0;
}
