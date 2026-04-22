#include <stdio.h>

int main() {
    float marks[8];
    float sum = 0.0;
    float average;

    printf("Enter marks for 8 semesters:\n");
    for(int i = 0; i < 8; i++) {
        printf("Semester %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    average = sum / 8.0;

    printf("Average marks: %.2f\n", average);

    return 0;
}