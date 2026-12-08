#include <stdio.h>

int main() {
    float accuracy;
    int latency, approval;

    printf("Enter model accuracy: ");
    scanf("%f", &accuracy);

    printf("Enter prediction latency (ms): ");
    scanf("%d", &latency);

    printf("Enter approval status (1 = Approved, 0 = Not Approved): ");
    scanf("%d", &approval);

    if (accuracy >= 90 && latency <= 100 && approval == 1) {
        printf("Model is ready for deployment.\n");
    }
    else {
        if (accuracy < 90) {
            printf("Accuracy too low.\n");
        }

        if (latency > 100) {
            printf("Latency too high.\n");
        }

        if (approval == 0) {
            printf("Model not approved.\n");
        }
    }

    return 0;
}
