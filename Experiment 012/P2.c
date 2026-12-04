//RISHI MISTRY 
//ROLL NO 118
#include <stdio.h>

#define FILENAME "numbers.txt" // File storing the integer sequence

int main(void) {
    FILE *fp; // File pointer for reading and writing
    int count;

    // Step 1: Ask user how many integers they want to write
    printf("How many integers do you want to write to the file? ");
    if (scanf("%d", &count) != 1 || count <= 0) {
        printf("Please enter a positive integer count.\n");
        return 1;
    }

    // Step 2: Open file in write mode ("w")
    fp = fopen(FILENAME, "w");
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }

    // Step 3: Read integers from user and write each one to the file
    printf("Enter %d integers:\n", count);
    for (int i = 0; i < count; i++) {
        int value;
        printf("Integer %d: ", i + 1);

        if (scanf("%d", &value) != 1) {
            printf("Invalid integer input.\n");
            fclose(fp);
            return 1;
        }

        // Write integer followed by a space so fscanf() separates numbers cleanly
        if (fprintf(fp, "%d ", value) < 0) {
            perror("Error writing integer to file");
            fclose(fp);
            return 1;
        }
    }

    // Step 4: Close write stream to flush all data to disk
    if (fclose(fp) != 0) {
        perror("Error closing file after writing");
        return 1;
    }

    // Step 5: Reopen file in read mode ("r")
    fp = fopen(FILENAME, "r");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    // Step 6: Read integers back from the file and accumulate sum and count
    long long sum = 0; // Use long long to prevent overflow on large sums
    int readCount = 0;
    int num;

    printf("\nNumbers read from '%s': ", FILENAME);
    // fscanf() returns 1 each time an integer is successfully parsed; stops at EOF
    while (fscanf(fp, "%d", &num) == 1) {
        printf("%d ", num);
        sum += num;
        readCount++;
    }
    printf("\n");

    // Step 7: Close read stream
    if (fclose(fp) != 0) {
        perror("Error closing file after reading");
        return 1;
    }

    // Step 8: Calculate and display the average (cast to double for decimal precision)
    if (readCount > 0) {
        double average = (double)sum / readCount;
        printf("Total numbers : %d\n", readCount);
        printf("Sum           : %lld\n", sum);
        printf("Average       : %.2f\n", average);
    } else {
        printf("No integers were found in the file.\n");
    }

    return 0;
}
