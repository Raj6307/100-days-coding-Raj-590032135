#include <stdio.h>

int main()
{
    int choice, quantity;
    int i;
    int qty[5] = {0};
    float price[5] = {50, 30, 20, 40, 60};
    float subtotal = 0, discount = 0, total;
    char *items[5] = {
        "Pizza",
        "Burger",
        "Sandwich",
        "Samosa",
        "Cold Drink"
    };

    printf("===== SMART CANTEEN BILLING SYSTEM =====\n");

    printf("\n---------- MENU ----------\n");
    printf("1. Pizza       - Rs. 50\n");
    printf("2. Burger      - Rs. 30\n");
    printf("3. Sandwich    - Rs. 20\n");
    printf("4. Samosa      - Rs. 40\n");
    printf("5. Cold Drink  - Rs. 60\n");
    printf("0. Generate Bill\n");

    while (1)
    {
        printf("\nEnter item number (0 to finish): ");
        scanf("%d", &choice);

        if (choice == 0)
            break;

        if (choice < 1 || choice > 5)
        {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if (quantity <= 0)
        {
            printf("Invalid quantity!\n");
            continue;
        }

        qty[choice - 1] += quantity;

        printf("Item added successfully!\n");
    }

    printf("\n========== FINAL BILL ==========\n");
    printf("\nItem\t\tQty\tPrice\tAmount\n");

    for (i = 0; i < 5; i++)
    {
        if (qty[i] > 0)
        {
            printf("%-15s %d\t%.2f\t%.2f\n",
                   items[i], qty[i], price[i],
                   qty[i] * price[i]);

            subtotal += qty[i] * price[i];
        }
    }

    printf("----------------------------------\n");
    printf("Subtotal: Rs. %.2f\n", subtotal);

    if (subtotal > 500)
    {
        discount = subtotal * 0.10;
        printf("Discount (10%%): Rs. %.2f\n", discount);
    }
    else
    {
        printf("Discount: Rs. 0.00\n");
    }

    total = subtotal - discount;

    printf("----------------------------------\n");
    printf("Final Amount: Rs. %.2f\n", total);
    printf("==================================\n");
    printf("Thank you for visiting our canteen!\n");

    return 0;
}