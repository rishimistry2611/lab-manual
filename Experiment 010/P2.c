//RISHI MISTRY 
//ROLL NO 118
#include <stdio.h>

#define NUM_PERSONS 10   // Total number of people to store
#define NAME_LEN 60      // Maximum length of a person's name
#define CURRENT_YEAR 2026 // Current year used for age calculation

// Structure representing birth date components
struct Date {
    int day;
    int month;
    int year;
};

// Structure holding a person's name, age, and birth date
struct Person {
    char name[NAME_LEN];
    int age;
    struct Date dob;
};

// Helper to discard leftover characters up to newline
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Clear remaining characters in input buffer
    }
}

// Helper to remove trailing '\n' added by fgets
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

// Reads details for all persons into the array
void readPersons(struct Person people[], int count) {
    for (int i = 0; i < count; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);

        // Read full name (supports spaces)
        printf("Enter Name: ");
        fgets(people[i].name, NAME_LEN, stdin);
        trimNewline(people[i].name);

        // Read age in years
        printf("Enter Age: ");
        scanf("%d", &people[i].age);

        // Read birth date so dd-mm-yyyy or current_year - birth_year can be displayed
        printf("Enter Birth Date (dd mm yyyy): ");
        scanf("%d %d %d", &people[i].dob.day, &people[i].dob.month, &people[i].dob.year);

        clearInputBuffer(); // Clean up trailing newline before next fgets
    }
}

// Displays each person's information according to the age rules
void displayPersons(const struct Person people[], int count) {
    printf("\n==================== Person Records ====================\n");

    for (int i = 0; i < count; i++) {
        printf("Name: %s | ", people[i].name);

        if (people[i].age <= 18) {
            // Child (age <= 18): show full birth date as dd-mm-yyyy
            printf("Birth Date: %02d-%02d-%04d\n",
                   people[i].dob.day,
                   people[i].dob.month,
                   people[i].dob.year);
        } else if (people[i].age > 60) {
            // Aged person (age > 60): display required message
            printf("old person\n");
        } else {
            // Adult (18 < age <= 60): display age computed as Current Year - Birth Year
            int calculatedAge = CURRENT_YEAR - people[i].dob.year;
            printf("Age: %d years\n", calculatedAge);
        }
    }

    printf("========================================================\n");
}

int main(void) {
    struct Person people[NUM_PERSONS];

    // Step 1: Collect information for 10 persons
    readPersons(people, NUM_PERSONS);

    // Step 2: Display output based on age criteria
    displayPersons(people, NUM_PERSONS);

    return 0;
}
