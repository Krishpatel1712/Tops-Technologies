#include <stdio.h>
#define GST_PERCENT 5

int main()
{
    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("              Ahmedabad                 \n");
    printf("          Ph: 9XXXXXXXXX                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("----------------------------------------\n");
    printf("Item\t\Qty\t\Rate\n");
    printf("----------------------------------------\n");
    printf("Thank you, visit again\n");

    // Project Banner
    printf("====================================\n");
    printf("       KIRANA SHOP BILL SYSTEM      \n");
    printf("====================================\n\n");

    // Customer Details
    int customer_id = 101;
    float loyalty_points = 250.5;
    char member_class = 'A';
    double discount_rate = 10.75;

    printf("Customer Details\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty Points: %.1f\n", loyalty_points);
    printf("Member Class: %c\n", member_class);
    printf("Discount Rate: %.2f\n\n", discount_rate);

    // Task 1: Item Details
    char item_code_1 = 'A';
    int quantity1 = 2;
    float rate_1 = 45.50;

    char item_code_2 = 'B';
    int quantity2 = 1;
    float rate_2 = 120.00;

    char item_code_3 = 'C';
    int quantity3 = 3;
    float rate_3 = 30.25;

    // Calculate Line Totals
    float line_total_1 = quantity1 * rate_1;
    float line_total_2 = quantity2 * rate_2;
    float line_total_3 = quantity3 * rate_3;

    // Calculate Subtotal
    float subtotal = line_total_1 + line_total_2 + line_total_3;

    // Calculate GST
    float gst = subtotal * GST_PERCENT / 100.0;

    // Calculate Grand Total
    float grand_total = subtotal + gst;

    printf("========== BILL DETAILS ==========\n");

    printf("Item A Total: Rs. %.2f\n", line_total_1);
    printf("Item B Total: Rs. %.2f\n", line_total_2);
    printf("Item C Total: Rs. %.2f\n", line_total_3);

    printf("Subtotal: Rs. %.2f\n", subtotal);
    printf("GST (5%%): Rs. %.2f\n", gst);
    printf("Grand Total: Rs. %.2f\n\n", grand_total);

    // Task 2: Change Calculator
    int cash = 500;
    int change = cash - (int)grand_total;

    int notes_100 = change / 100;
    int remaining = change % 100;

    int notes_50 = remaining / 50;
    remaining = remaining % 50;

    int coins_10 = remaining / 10;

    printf("========== CHANGE DETAILS ==========\n");
    printf("Cash Paid: Rs. %d\n", cash);
    printf("Change: Rs. %d\n", change);
    printf("Rs. 100 Notes: %d\n", notes_100);
    printf("Rs. 50 Notes: %d\n", notes_50);
    printf("Rs. 10 Coins: %d\n\n", coins_10);

    // Task 3: Logical Operators
    int free_delivery_1 =
        subtotal > 250 || cash >= grand_total && quantity1 >= 3;

    int free_delivery_2 =
        (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("========== DELIVERY DETAILS ==========\n");
    printf("Free Delivery Flag 1: %d\n", free_delivery_1);
    printf("Free Delivery Flag 2: %d\n\n", free_delivery_2);

    // Task 4: Increment and Decrement
    int bill_no = 100;

    printf("========== COUNTER DETAILS ==========\n");

    printf("Post Increment: %d\n", bill_no++);
    printf("Pre Increment: %d\n", ++bill_no);

    int stock1 = 20;

    stock1 -= quantity1;
    printf("Stock After Subtraction: %d\n", stock1);

    stock1--;
    printf("Stock After Decrement: %d\n\n", stock1);

    // Bill Settings
    const float DELIVERY_CHARGE = 20.50;

    printf("========== BILL SETTINGS ==========\n");
    printf("GST: %d%%\n", GST_PERCENT);
    printf("Delivery Charge: Rs. %.2f\n", DELIVERY_CHARGE);
    printf("Category: %c\n", 'R');
    printf("Message: %s\n", "Thank you");

    printf("\n====================================\n");
    printf("          THANK YOU VISIT AGAIN     \n");
    printf("====================================\n");
    

  // Project Banner
    printf("====================================\n");
    printf("       KIRANA SHOP BILL SYSTEM      \n");
    printf("====================================\n\n");

    // Variable Declaration
    char item_code;
    int quantity;
    float rate = 0.0;
    float sub_total;
    float discount = 0.0;
    float member_discount = 0.0;
    float discounted_total;
    float gstt;
    float grand__total;
    char member;

    // Task 3: Switch Case - Item Selection
    printf("AVAILABLE ITEMS\n");
    printf("------------------------------------\n");
    printf("A - Rice  (Rs. 50.00 per unit)\n");
    printf("B - Dal   (Rs. 60.35 per unit)\n");
    printf("C - Oil   (Rs. 130.00 per unit)\n");
    printf("------------------------------------\n");

    printf("Enter Item Code (A/B/C): ");
    scanf(" %c", &item_code);

    // Switch Case
    switch (item_code)
    {
        case 'A':
        case 'a':
            rate = 50.00;
            printf("Selected Item: Rice\n");
            break;

        case 'B':
        case 'b':
            rate = 60.35;
            printf("Selected Item: Dal\n");
            break;

        case 'C':
        case 'c':
            rate = 130.00;
            printf("Selected Item: Oil\n");
            break;

        default:
            printf("Invalid Item Code!\n");
            return 0;
    }

    // Quantity Input
    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    if (quantity <= 0)
    {
        printf("Invalid Quantity!\n");
        return 0;
    }

    // Calculate Subtotal
    sub_total = rate * quantity;

    // Task 1: If-Else-If Discount Ladder
    if (sub_total <= 200)
    {
        discount = 0;
    }
    else if (sub_total <= 500)
    {
        discount = sub_total * 5 / 100.0;
    }
    else
    {
        discount = sub_total * 10 / 100.0;
    }

    // Apply Regular Discount
    discounted_total = sub_total - discount;

    // Task 2: Nested If - Membership Check
    printf("\nAre you a Member? (Y/N): ");
    scanf(" %c", &member);

    if (member == 'Y' || member == 'y')
    {
        if (subtotal > 300)
        {
            member_discount = 10.00;
        }
    }
    else if (member != 'N' && member != 'n')
    {
        printf("Invalid Membership Choice!\n");
        return 0;
    }

    // Apply Member Discount
    discounted_total = discounted_total - member_discount;

    // Task 4: Calculate GST After Discount
    gstt = discounted_total * GST_PERCENT / 100.0;

    // Calculate Grand Total
    grand__total = discounted_total + gstt;

    // Final Bill
    printf("\n====================================\n");
    printf("             FINAL BILL             \n");
    printf("====================================\n");

    printf("Item Code        : %c\n", item_code);
    printf("Quantity         : %d\n", quantity);
    printf("Rate             : Rs. %.2f\n", rate);

    printf("------------------------------------\n");

    printf("Subtotal         : Rs. %.2f\n", sub_total);
    printf("Regular Discount : Rs. %.2f\n", discount);
    printf("Member Discount  : Rs. %.2f\n", member_discount);
    printf("Discounted Total : Rs. %.2f\n", discounted_total);
    printf("GST (%d%%)          : Rs. %.2f\n", GST_PERCENT, gstt);

    printf("------------------------------------\n");
    printf("Grand Total      : Rs. %.2f\n", grand_total);

    printf("====================================\n");
    printf("          THANK YOU VISIT AGAIN     \n");
    printf("====================================\n");

    return 0;
}
