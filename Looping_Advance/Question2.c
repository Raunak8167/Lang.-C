/*Write a program to simulate an automated billing system for a local cafe.
The program should allow a customer to place up to N item orders, apply item-specific bulk discounts,
and calculate the final payable bill.*/
#include <stdio.h>
#include <math.h>
int main()
{
    int n, choice, quantity, i;
    double sub_tot = 0.0;
    int total_items = 0;

    printf("====== WELCOME TO BREW & BITE CAFE ======\n");
    printf("1. Tea               - Rs. 40\n");
    printf("2. Cold Coffee       - Rs. 100 (Rs. 20 off each on 3+)\n");
    printf("3. Veg Sandwich      - Rs. 120 (Rs. 10 off each on 3+)\n");
    printf("4. Chocolate Brownie - Rs. 140\n");
    printf("0. Finish Order Early\n");
    printf("=========================================\n");

    printf("How many different items do you want to buy?: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nEntry %d - Enter item code (0-4): ", i);
        scanf("%d", &choice);

        if (choice == 0)
        {
            printf("Order finalized early!\n");
            break;
        }

        switch (choice)
        {
        case 1:
            printf("Enter the quantity of Tea: ");
            scanf("%d", &quantity);
            if (quantity > 0)
            {
                sub_tot += quantity * 40;
                total_items += quantity;
            }
            else
            {
                printf("Invalid quantity!\n");
                i--;
            }
            break;

        case 2:
            printf("Enter the quantity of Cold Coffee: ");
            scanf("%d", &quantity);
            if (quantity >= 3)
            {
                sub_tot += quantity * 80;
                total_items += quantity;
            }
            else if (quantity > 0)
            {
                sub_tot += quantity * 100;
                total_items += quantity;
            }
            else
            {
                printf("Invalid quantity!\n");
                i--;
            }
            break;

        case 3:
            printf("Enter the quantity of Veg Sandwich: ");
            scanf("%d", &quantity);
            if (quantity >= 3)
            {
                sub_tot += quantity * 110;
                total_items += quantity;
            }
            else if (quantity > 0)
            {
                sub_tot += quantity * 120;
                total_items += quantity;
            }
            else
            {
                printf("Invalid quantity!\n");
                i--;
            }
            break;

        case 4:
            printf("Enter the quantity of Chocolate Brownie: ");
            scanf("%d", &quantity);
            if (quantity > 0)
            {
                sub_tot += quantity * 140;
                total_items += quantity;
            }
            else
            {
                printf("Invalid quantity!\n");
                i--;
            }
            break;

        default:
            printf("Invalid menu code! Please try again.\n");
            i--;
            break;
        }
    }

    double discount = 0.0;
    if (sub_tot > 500)
    {
        discount = sub_tot * 0.10; // 10% discount
    }

    double taxableAmount = sub_tot - discount;
    double gst = taxableAmount * 0.05; // 5% GST
    double finalBill = taxableAmount + gst;

    printf("\n============== FINAL BILL ==============\n");
    printf("Total Items                 : %d\n", total_items);
    printf("Subtotal                    : Rs. %.2f\n", sub_tot);

    if (discount > 0)
    {
        printf("Mega Order Discount (10%%)   : -Rs. %.2f\n", discount);
    }
    else
    {
        printf("Discount                    : Rs. 0.00\n");
    }

    printf("GST (5%%)                    : +Rs. %.2f\n", gst);
    printf("----------------------------------------\n");
    printf("GRAND TOTAL                 : Rs. %.2f\n", finalBill);
    printf("========================================\n");

    return 0;
}
