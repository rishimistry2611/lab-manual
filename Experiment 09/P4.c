//RISHI MISTRI
//ROLL NUMBER 118
#include <stdio.h>

#define NAME_LEN 60

// Structure representing a single item with name, price, and quantity
struct Item {
    char name[NAME_LEN];
    float price;
    int quantity;
};

// Helper to remove trailing newline character from fgets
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

// Reads initial details of one item from the user
struct Item readItem(void) {
    struct Item it;

    printf("Enter Item Name: ");
    fgets(it.name, NAME_LEN, stdin);
    trimNewline(it.name);

    printf("Enter Item Price: ");
    scanf("%f", &it.price);

    printf("Enter Item Quantity: ");
    scanf("%d", &it.quantity);

    return it; // Return populated structure to caller
}

// Updates the price and quantity of the item pointed to by 'itemPtr'
// Uses '->' operator to access structure members through a pointer
void updateItem(struct Item *itemPtr, float newPrice, int newQuantity) {
    if (itemPtr == NULL) {
        return; // Safety check against NULL pointer
    }
    itemPtr->price = newPrice;
    itemPtr->quantity = newQuantity;
}

// Prints all fields of an Item structure
void displayItem(const struct Item *itemPtr) {
    printf("\n--- Item Details ---\n");
    printf("Name     : %s\n", itemPtr->name);
    printf("Price    : %.2f\n", itemPtr->price);
    printf("Quantity : %d\n", itemPtr->quantity);
}

int main(void) {
    // Step 1: Read information of one item
    struct Item item = readItem();

    // Optional: show initial values before updating
    printf("\nBefore update:");
    displayItem(&item);

    // Step 2: Read new price and quantity from user
    float updatedPrice;
    int updatedQuantity;

    printf("\nEnter new Price: ");
    scanf("%f", &updatedPrice);

    printf("Enter new Quantity: ");
    scanf("%d", &updatedQuantity);

    // Step 3: Call updateItem passing the address of 'item' along with new values
    updateItem(&item, updatedPrice, updatedQuantity);

    // Step 4: Display updated values of the item
    printf("\nAfter update:");
    displayItem(&item);

    return 0;
}
