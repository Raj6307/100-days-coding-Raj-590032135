#include <stdio.h>

int main() {
    char items[6][20] = {"Masala Dosa", "Veg Burger", "Cold Coffee", "Paneer Sandwich", "Samosa (2 pcs)", "Chole Bhature"};
    float prices[6] = {60, 50, 45, 70, 30, 80}, subtotal = 0, discount = 0;
    int qty[6] = {0}, choice, count;
    char more;

    do {
        printf("\n--- CANTEEN MENU ---\n");
        for (int i = 0; i < 6; i++)
            printf("%d. %s - Rs. %.0f\n", i + 1, items[i], prices[i]);

        printf("Enter item number (1-6) and quantity: ");
        scanf("%d %d", &choice, &count);

        if (choice >= 1 && choice <= 6 && count > 0)
            qty[choice - 1] += count;
        else
            printf("Invalid input! Try again.\n");

        printf("Add more items? (y/n): ");
        scanf(" %c", &more);
    } while (more == 'y' || more == 'Y');

    printf("\n--- FINAL BILL ---\n");
    for (int i = 0; i < 6; i++) {
        if (qty[i] > 0) {
            float item_total = qty[i] * prices[i];
            printf("%s x %d = Rs. %.2f\n", items[i], qty[i], item_total);
            subtotal += item_total;
        }
    }

    if (subtotal > 500) discount = subtotal * 0.10;
    printf("Subtotal: Rs. %.2f\nDiscount: Rs. %.2f\nTotal Payable: Rs. %.2f\n", subtotal, discount, subtotal - discount);
    return 0;
}