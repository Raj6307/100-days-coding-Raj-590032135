#include <stdio.h>
int main() {
    char items[6][20] = {"Masala Dosa", "Veg Burger", "Cold Coffee", "Paneer Sandwich", "Samosa", "Chole Bhature"};
    float prices[6] = {60, 50, 45, 70, 30, 80}, total = 0;
    int choice, qty;
    do {
        for (int i = 0; i < 6; i++) printf("%d. %s (Rs.%.0f)  ", i + 1, items[i], prices[i]);
        printf("\nEnter item (1-6) & qty (0 0 to bill): ");
        scanf("%d %d", &choice, &qty);
        if (choice >= 1 && choice <= 6 && qty > 0) total += prices[choice - 1] * qty;
    } while (choice != 0);
    float disc = (total > 500) ? total * 0.10 : 0;
    printf("Subtotal: %.2f | Discount: %.2f | Final Bill: %.2f\n", total, disc, total - disc);
    return 0;
}