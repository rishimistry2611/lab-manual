//RISHI MISTRY 
//ROLL NUMBER 118
#include <stdio.h>

#define NAME_LEN 60 // Maximum length for a product name

// Structure representing product information
struct Product {
    int id;
    char name[NAME_LEN];
    float price;
};

// Helper to discard leftover characters in the input stream
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Consume characters until newline or EOF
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

// Populates the array of products from user input
void inputProducts(struct Product products[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Product %d ---\n", i + 1);

        // Read product ID
        printf("Enter Product ID: ");
        scanf("%d", &products[i].id);
        clearInputBuffer(); // Prevent fgets from reading the leftover '\n'

        // Read product name (supports spaces such as "Wireless Mouse")
        printf("Enter Product Name: ");
        fgets(products[i].name, NAME_LEN, stdin);
        trimNewline(products[i].name);

        // Read product price
        printf("Enter Product Price: ");
        scanf("%f", &products[i].price);
    }
}

// Searches for a product by ID and prints its name and price if found
void searchProductById(const struct Product products[], int n, int targetId) {
    for (int i = 0; i < n; i++) {
        // Check if current product's ID matches the requested ID
        if (products[i].id == targetId) {
            printf("\nProduct Found!\n");
            printf("ID    : %d\n", products[i].id);
            printf("Name  : %s\n", products[i].name);
            printf("Price : %.2f\n", products[i].price);
            return; // Exit function once match is found
        }
    }

    // Reached only if no product matched targetId
    printf("\nProduct with ID %d was not found.\n", targetId);
}

int main(void) {
    int n;

    // Ask user how many products they want to enter
    printf("Enter number of products: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of products.\n");
        return 1;
    }

    // Variable-length array (C99+) of Product structures
    struct Product products[n];

    // Read all product records
    inputProducts(products, n);

    // Prompt for a product ID to search
    int searchId;
    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    // Perform search and display result
    searchProductById(products, n, searchId);

    return 0;
}
