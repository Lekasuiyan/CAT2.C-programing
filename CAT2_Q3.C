#include <stdio.h>

int main() {
    FILE *in, *out;
    int num, sum = 0;
    float avg;

    // 1. Open input file for writing
    in = fopen("input.txt", "w");
    if (in == NULL) {
        printf("Error creating input.txt\n");
        return 1;
    }

    // 2. Get 10 integers from user
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(in, "%d\n", num);
    }
    fclose(in);

    // 3. Open input.txt for reading
    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error opening input.txt\n");
        return 1;
    }

    // 4. Read numbers and calculate sum
    for (int i = 0; i < 10; i++) {
        fscanf(in, "%d", &num);
        sum += num;
    }
    fclose(in);

    avg = sum / 10.0;

    // 5. Write sum and average to output.txt
    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error creating output.txt\n");
        return 1;
    }
    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, avg);
    fclose(out);

    // 6. Display results
    printf("Sum = %d\nAverage = %.2f\n", sum, avg);
    printf("Results saved in output.txt\n");

    return 0;
}