#include <stdio.h>

int main() {
    float grades[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;
    int i;

    printf("Enter grades of 10 scholarship applicants:\n");


    for (i = 0; i < 10; i++) {
        printf("Applicant %d: ", i + 1);
        scanf("%f", &grades[i]);
        total = total + grades[i];
    }

    
    average = total / 10;

    
    highest = grades[0];
    lowest = grades[0];

    for (i = 0; i < 10; i++) {
        if (grades[i] > highest) {
            highest = grades[i];
        }
        if (grades[i] < lowest) {
            lowest = grades[i];
        }

        
        if (grades[i] >= 90) {
            count++;
        } else {
         
        }
    }

   
    printf("\n--- RESULTS ---\n");
    printf("Grades entered: ");
    for (i = 0; i < 10; i++) {
        printf("%.2f ", grades[i]);
    }

    printf("\nTotal: %.2f", total);
    printf("\nAverage: %.2f", average);
    printf("\nHighest: %.2f", highest);
    printf("\nLowest: %.2f", lowest);
    printf("\nNumber of applicants with 90 or above: %d", count);


    if (count > 0) {
        printf("\nThere are qualified applicants.");
    } else {
        printf("\nNo applicant qualified.");
    }

    return 0;
}
