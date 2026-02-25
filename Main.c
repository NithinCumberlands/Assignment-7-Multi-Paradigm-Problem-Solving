#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

double calculateMean(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (double)sum / n;
}

double calculateMedian(int arr[], int n) {
    qsort(arr, n, sizeof(int), compare);

    if (n % 2 == 0) {
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    } else {
        return arr[n/2];
    }
}

int calculateMode(int arr[], int n) {
    int mode = arr[0];
    int maxCount = 0;

    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }
        if(count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }
    return mode;
}

int main() {
    int arr[] = {1, 2, 2, 3, 4, 5, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mean: %.2f\n", calculateMean(arr, n));
    printf("Median: %.2f\n", calculateMedian(arr, n));
    printf("Mode: %d\n", calculateMode(arr, n));

    return 0;
}