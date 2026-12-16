
#include <stdio.h>

int main() {

    int deliveries[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    
    for (int i = 0; i < 10; i++) {

        printf("Enter deliveries of rider %d: ", i + 1);
        scanf("%d", &deliveries[i]);

        total = total + deliveries[i];
    }

   
    average = total / 10.0;

    highest = deliveries[0];
    lowest = deliveries[0];

    
    for (int i = 1; i < 10; i++) {

        if (deliveries[i] > highest) {
            highest = deliveries[i];
        }

        if (deliveries[i] < lowest) {
            lowest = deliveries[i];
        }
    }

    
    printf("\n===== RIDER DELIVERY REPORT =====\n");

    printf("\nDeliveries of 10 Riders:\n");

    for (int i = 0; i < 10; i++) {

        printf("Rider %d: %d deliveries - ",
               i + 1, deliveries[i]);

        if (deliveries[i] >= 20) {
            printf("Target Achieved\n");
            count++;
        }
        else {
            printf("Target Not Achieved\n");
        }
    }

  
    printf("\n===== SUMMARY =====\n");

    printf("Total Deliveries: %d\n", total);
    printf("Average Deliveries: %.2f\n", average);
    printf("Highest Deliveries: %d\n", highest);
    printf("Lowest Deliveries: %d\n", lowest);
    printf("Riders with 20 or more deliveries: %d\n", count);

    return 0;
}
