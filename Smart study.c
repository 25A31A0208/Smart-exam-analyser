#include <stdio.h>

int main() {
    int n, i;
    float marks[100], avg = 0;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter marks of subject %d: ", i+1);
        scanf("%f", &marks[i]);
        avg += marks[i];
    }

    avg = avg / n;

    printf("\nAverage Marks: %.2f\n", avg);

    // Performance classification
    if(avg >= 85) {
        printf("Performance: Topper\n");
        printf("Suggestion: Maintain consistency and try advanced problems.\n");
    }
    else if(avg >= 60) {
        printf("Performance: Average\n");
        printf("Suggestion: Focus on weak subjects and practice more.\n");
    }
    else {
        printf("Performance: Weak\n");
        printf("Suggestion: Revise basics and create a study plan.\n");
    }

    // Finding highest and lowest marks
    float max = marks[0], min = marks[0];

    for(i = 1; i < n; i++) {
        if(marks[i] > max)
            max = marks[i];
        if(marks[i] < min)
            min = marks[i];
    }

    printf("Highest Marks: %.2f\n", max);
    printf("Lowest Marks: %.2f\n", min);

    return 0;
}
