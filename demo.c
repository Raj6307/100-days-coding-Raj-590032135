#include <stdio.h>

#define MENU_SIZE 6
#define DISCOUNT_THRESHOLD 500.0  // Bill amount above which discount applies
#define DISCOUNT_RATE 0.10        // 10% discount

int main() {
    // Menu items and prices
    char items[MENU_SIZE][30] = {
        "Masala Dosa",
        "Veg Burger",
        "Cold Coffee",
        "Paneer Sandwich",
        "Samosa (2 pcs)",
        "Chole Bhature"
    };
    float prices[MENU_SIZE] = {60.0, 50.0, 45.0, 70.0, 30.0, 80.0};

    // Array to track quantities ordered for each item
    int quantities[MENU_SIZE] = {0};

    int choice, qty;
    char more;

    printf("===========================================\n");
    printf("         SMART CANTEEN BILLING SYSTEM       \n");
    printf("===========================================\n");

    // Order placement loop
    do {
        printf("\n--- CANTEEN MENU ---\n");
        for (int i = 0; i < MENU_SIZE; i++) {
            printf("%d. %-20s : Rs. %.2f\n", i + 1, items[i], prices[i]);
        }
        printf("--------------------\n");

        printf("Enter item number (1-%d): ", MENU_SIZE);
        if (scanf("%d", &choice) != 1 || choice < 1 || choice > MENU_SIZE) {
            printf("Invalid selection! Please enter a valid menu number.\n");
            while (getchar() != '\n'); // Clear invalid input buffer
            continue;
        }

        printf("Enter quantity: ");
        if (scanf("%d", &qty) != 1 || qty <= 0) {
            printf("Invalid quantity! Must be at least 1.\n");
            while (getchar() != '\n');
            continue;
        }

        // Add to ordered quantity
        quantities[choice - 1] += qty;
        printf("Added %d x %s to order.\n", qty, items[choice - 1]);

        printf("\nDo you want to add more items? (y/n): ");
        scanf(" %c", &more);

    } while (more == 'y' || more == 'Y');

    // Cost calculations
    float subtotal = 0.0;
    int has_orders = 0;

    for (int i = 0; i < MENU_SIZE; i++) {
        if (quantities[i] > 0) {
            subtotal += quantities[i] * prices[i];
            has_orders = 1;
        }
    }

    if (!has_orders) {
        printf("\nNo items selected. Exiting bill generation.\n");
        return 0;
    }

    float discount = 0.0;
    if (subtotal > DISCOUNT_THRESHOLD) {
        discount = subtotal * DISCOUNT_RATE;
    }
    float final_amount = subtotal - discount;

    // Final invoice output
    printf("\n\n===========================================\n");
    printf("                 FINAL INVOICE             \n");
    printf("===========================================\n");
    printf("%-20s %-5s %-10s %-10s\n", "Item", "Qty", "Price", "Total");
    printf("-------------------------------------------\n");

    for (int i = 0; i < MENU_SIZE; i++) {
        if (quantities[i] > 0) {
            float item_total = quantities[i] * prices[i];
            printf("%-20s %-5d Rs.%-7.2f Rs.%-7.2f\n", items[i], quantities[i], prices[i], item_total);
        }
    }

    printf("-------------------------------------------\n");
    printf("%-27s: Rs. %.2f\n", "Subtotal", subtotal);

    if (discount > 0.0) {
        printf("%-27s: -Rs. %.2f (10%% off)\n", "Discount (orders > Rs. 500)", discount);
    } else {
        printf("%-27s: Rs. 0.00\n", "Discount");
    }

    printf("===========================================\n");
    printf("%-27s: Rs. %.2f\n", "TOTAL AMOUNT PAYABLE", final_amount);
    printf("===========================================\n");
    printf("         Thank you! Visit again.           \n");

    return 0;
}