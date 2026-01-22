#include <stdio.h>

int main() {
    int units;
    float bill;

    // Input units
    printf("Enter total units consumed: ");
    scanf("%d", &units);

    // Calculate bill
    if (units <= 100) {
        bill = units * 1.50;
    } else if (units <= 200) {
        bill = (100 * 1.50) + (units - 100) * 2.50;
    } else {
        bill = (100 * 1.50) + (100 * 2.50) + (units - 200) * 4.00;
    }

    // Display result
    printf("Total electricity bill = Rs. %.2f", bill);

    return 0;
}


output:
Enter total units consumed: 250
Total electricity bill = Rs. 650.00