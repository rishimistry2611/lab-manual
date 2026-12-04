//RISHI MISTRY
//ROLL NUMBER 118
#include <stdio.h>

#define FILENAME "chars.txt" // Name of the file used to store characters

int main(void) {
    FILE *fp; // File pointer for stream operations
    int ch;   // Use 'int' (not 'char') so EOF can be reliably detected

    // Step 1: Open file in write mode ("w") to create a new file or overwrite existing content
    fp = fopen(FILENAME, "w");
    if (fp == NULL) {
        // Always verify fopen() succeeded before using the file pointer
        perror("Error opening file for writing");
        return 1;
    }

    // Step 2: Prompt user and write characters to the file until Enter ('\n') or EOF
    printf("Enter characters (press Enter to finish): ");
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (fputc(ch, fp) == EOF) {
            // Stop and report if writing fails (e.g., disk full)
            perror("Error writing character to file");
            fclose(fp);
            return 1;
        }
    }

    // Step 3: Close the write stream so buffered data is flushed and saved cleanly
    if (fclose(fp) != 0) {
        perror("Error closing file after writing");
        return 1;
    }

    // Step 4: Reopen the same file in read mode ("r")
    fp = fopen(FILENAME, "r");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    // Step 5: Read characters back from the file and display them on screen
    printf("\nContent read from '%s':\n", FILENAME);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch); // Print each character to standard output
    }
    printf("\n");

    // Step 6: Close the read stream before exiting
    if (fclose(fp) != 0) {
        perror("Error closing file after reading");
        return 1;
    }

    return 0;
}
