#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter third number: ");
    scanf("%d", &c);

    if (a > b && a > c) {
        printf("%d is the greatest number.\n", a);
    }
    else if (b > a && b > c) {
        printf("%d is the greatest number.\n", b);
    }
    else if (c > a && c > b) {
        printf("%d is the greatest number.\n", c);
    }
    else if (a == b && b == c) {
        printf("All three numbers are equal and greatest.\n");
    }
    else {
        printf("Two numbers are equal and greatest.\n");
    }

    return 0;
}
