#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *scores, sum = 0, average;

    printf("Enter number of scores: ");
    scanf("%d", &n);

    scores = (float *)calloc(n, sizeof(float));

    if (scores == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter scores: ");
    for (i = 0; i < n; i++) {
        scanf("%f", &scores[i]);
        sum += scores[i];
    }

    average = sum / n;

    printf("Average = %.2f\n", average);

    free(scores);

    return 0;
}