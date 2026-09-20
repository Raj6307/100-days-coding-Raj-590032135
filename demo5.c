#include <stdio.h>

int main() {
    int item, qty;
    float total = 0, discount = 0, gst = 0, final_bill = 0;

    printf("=== UPES CAMPUS CAFE BILLING ===\n");
    printf("1. Dosa    (Rs. 60)\n");
    printf("2. Burger  (Rs. 50)\n");
    printf("3. Coffee  (Rs. 45)\n");
    printf("4. Samosa  (Rs. 30)\n");

    while (1) {
        printf("\nEnter item number (0 to generate Bill): ");
        scanf("%d", &item);

        if (item == 0) {
            break;
        }

        if (item < 1 || item > 4) {
            printf("Invalid item! Please choose 1-4.\n");
            continue; // skips asking quantity and restarts loop
        }

        printf("Enter quantity: ");
        scanf("%d", &qty);

        if (qty <= 0) {
            printf("Quantity must be at least 1!\n");
            continue;
        }

        switch (item) {
            case 1: total += 60 * qty; break;
            case 2: total += 50 * qty; break;
            case 3: total += 45 * qty; break;
            case 4: total += 30 * qty; break;
        }
        printf("Added to cart! Current Subtotal: Rs. %.2f\n", total);
    }

    if (total > 500) {
        discount = total * 0.10; // 10% discount above Rs. 500
    }

    gst = (total - discount) * 0.05; // 5% standard restaurant GST
    final_bill = (total - discount) + gst;

    printf("\n========= FINAL RECEIPT =========\n");
    printf("Subtotal   : Rs. %.2f\n", total);
    printf("Discount   : Rs. %.2f\n", discount);
    printf("GST (5%%)   : Rs. %.2f\n", gst);
    printf("Final Bill : Rs. %.2f\n", final_bill);
    printf("=================================\n");

    return 0;
}