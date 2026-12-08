#include <stdio.h>

int main() {
    int total, missing, duplicate;
    float missing_percentage, duplicate_percentage;

    printf("Enter total number of records: ");
    scanf("%d", &total);

    printf("Enter number of missing records: ");
    scanf("%d", &missing);

    printf("Enter number of duplicate records: ");
    scanf("%d", &duplicate);

    if (total <= 0) {
        printf("Invalid Dataset\n");
    }
    else {
        missing_percentage = (missing * 100.0) / total;
        duplicate_percentage = (duplicate * 100.0) / total;

        printf("\nMissing Data Percentage: %.2f%%\n", missing_percentage);
        printf("Duplicate Data Percentage: %.2f%%\n", duplicate_percentage);

        if (missing_percentage > 30) {
            printf("Poor Quality Dataset\n");
        }
        else if (duplicate_percentage > 20) {
            printf("Dataset Requires Cleaning\n");
        }
        else {
            printf("Dataset Ready for Training\n");
        }
    }

    return 0;
}
