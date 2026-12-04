//RISHI MISTRY
//ROLL NUMBER 118

#include <stdio.h>
#include <string.h> // Required for strcmp()

#define NAME_LEN 60

// Structure representing product details
struct Product {
    int id;
    char name[NAME_LEN];
    float price;
};

// Helper to flush remaining characters up to newline
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Clear buffer
    }
}

// Helper to remove trailing '\n' from fgets output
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

// Reads n product entries from the user
void inputProducts(struct Product products[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Product %d ---\n", i + 1);

        printf("Enter Product ID: ");
        scanf("%d", &products[i].id);
        clearInputBuffer();

        printf("Enter Product Name: ");
        fgets(products[i].name, NAME_LEN, stdin);
        trimNewline(products[i].name);

        printf("Enter Product Price: ");
        scanf("%f", &products[i].price);
    }
}

// Sorts products in ascending alphabetical order by name using bubble sort
void sortProductsByName(struct Product products[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; // Optimization flag to stop early if already sorted

        for (int j = 0; j < n - 1 - i; j++) {
            // strcmp returns > 0 when products[j].name comes alphabetically after products[j + 1].name
            if (strcmp(products[j].name, products[j + 1].name) > 0) {
                // Swap the entire Product struct elements
                struct Product temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
                swapped = 1;
            }
        }

        // If no swaps occurred in a pass, the array is already sorted
        if (!swapped) {
            break;
        }
    }
}

// Displays all products in a clean table format
void displayProducts(const struct Product products[], int n) {
    printf("\n======================================================\n");
    printf("%-10s %-28s %-12s\n", "ID", "Product Name", "Price");
    printf("======================================================\n");

    for (int i = 0; i < n; i++) {
        printf("%-10d %-28s %-12.2f\n",
               products[i].id,
               products[i].name,
               products[i].price);
    }

    printf("======================================================\n");
}

int main(void) {
    int n;

    printf("Enter number of products: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of products.\n");
        return 1;
    }

    struct Product products[n];

    // Step 1: Read product details
    inputProducts(products, n);

    // Step 2: Sort products alphabetically by name
    sortProductsByName(products, n);

    // Step 3: Display sorted products
    printf("\nProducts sorted alphabetically by name:");
    displayProducts(products, n);

    return 0;
}
