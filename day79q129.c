/* Day 79 - Q129 (File Handling): Read integers from numbers.txt and compute their sum and average. */
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        perror("Error opening numbers.txt");
        return 1;
    }

    int num, count = 0;
    long sum = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("The file is empty or contains no integers.\n");
        return 0;
    }

    double average = (double)sum / count;
    printf("Sum: %ld\nAverage: %.2f\n", sum, average);
    return 0;
}
