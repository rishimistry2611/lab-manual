//RISHI MISTRI
//ROLL NUMBER 118
#include <stdio.h>

#define STR_LEN 80 // Maximum character buffer size for ISBN and Title

// Define a union where ISBN, Title, and Price share the same memory space
union Book {
    char isbn[STR_LEN];
    char title[STR_LEN];
    float price;
};

// Helper to discard leftover characters (such as '\n') from stdin
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Consume remaining characters on the current line
    }
}

// Helper to strip trailing newline character read by fgets
void trimNewline(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}

int main(void) {
    union Book book; // Declare a union variable

    // 1. Read and immediately display ISBN number
    // (Because union members share memory, reading before writing the next member avoids overwrite)
    printf("Enter ISBN number: ");
    fgets(book.isbn, STR_LEN, stdin);
    trimNewline(book.isbn);
    printf("Displayed ISBN  : %s\n\n", book.isbn);

    // 2. Read and immediately display Book Title (overwrites the 'isbn' memory)
    printf("Enter Book Title: ");
    fgets(book.title, STR_LEN, stdin);
    trimNewline(book.title);
    printf("Displayed Title : %s\n\n", book.title);

    // 3. Read and immediately display Price (overwrites the 'title' memory)
    printf("Enter Book Price: ");
    if (scanf("%f", &book.price) != 1) {
        printf("Invalid price input.\n");
        return 1;
    }
    clearInputBuffer();
    printf("Displayed Price : %.2f\n", book.price);

    return 0;
}
