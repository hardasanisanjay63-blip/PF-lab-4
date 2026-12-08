#include <stdio.h>

int main() {
    float data, price, basic_cost, discount, final_cost;

    printf("Enter data used in GB: ");
    scanf("%f", &data);

    printf("Enter price per GB: ");
    scanf("%f", &price);

    basic_cost = data * price;

    if (data < 50) {
        discount = 0;
    }
    else if (data >= 50 && data <= 99) {
        discount = 5;
    }
    else if (data >= 100 && data <= 199) {
        discount = 10;
    }
    else {
        discount = 0;
    }

    final_cost = basic_cost - (basic_cost * discount / 100);

    printf("\nBasic Cost: %.2f\n", basic_cost);
    printf("Discount: %.2f%%\n", discount);
    printf("Final Cost: %.2f\n", final_cost);

    return 0;
}
