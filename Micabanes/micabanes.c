
#include <stdio.h>

int main() {
    float temperature[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;

    printf("HOSPITAL PATIENT TEMPERATURE RECORD\n\n");


    for (int i = 0; i < 10; i++) {
        printf("Enter temperature of Patient %d: ", i + 1);
        scanf("%f", &temperature[i]);
    }

    highest = temperature[0];
    lowest = temperature[0];


    for (int i = 0; i < 10; i++) {
        total += temperature[i];

        if (temperature[i] > highest) {
            highest = temperature[i];
        }

        if (temperature[i] < lowest) {
            lowest = temperature[i];
        }

        if (temperature[i] >= 37.5) {
            count++;
        }
    }

    average = total / 10;

    printf("\n--- PATIENT TEMPERATURE RESULTS ---\n");

    for (int i = 0; i < 10; i++) {
        printf("Patient %d: %.1f C - ", i + 1, temperature[i]);

        if (temperature[i] >= 37.5) {
            printf("37.5 C or above\n");
        } else {
            printf("Below 37.5 C\n");
        }
    }

    printf("\n--- SUMMARY ---\n");
    printf("Total Temperature: %.1f C\n", total);
    printf("Average Temperature: %.2f C\n", average);
    printf("Highest Temperature: %.1f C\n", highest);
    printf("Lowest Temperature: %.1f C\n", lowest);
    printf("Patients with 37.5 C or above: %d\n", count);

    return 0;
}
