//RISHI MISTRY 
//ROLL NO 118
#include <stdio.h>
#include <stdlib.h> // Required for malloc() and free()

#define NAME_LEN 60 // Maximum length for student name

// Structure storing student name, ID, and percentage
struct Student {
    char name[NAME_LEN];
    int id;
    float percentage;
};

// Helper to discard leftover characters in input stream up to newline
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Consume unread characters
    }
}

// Helper to strip trailing newline character from fgets input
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

// Reads data for 'n' students using a pointer to struct Student
void readStudents(struct Student *students, int n) {
    for (int i = 0; i < n; i++) {
        struct Student *current = students + i; // Pointer to i-th Student record

        printf("\n--- Enter details for Student %d ---\n", i + 1);

        // Read student name (allows spaces)
        printf("Enter Name: ");
        fgets(current->name, NAME_LEN, stdin);
        trimNewline(current->name);

        // Read student ID
        printf("Enter ID: ");
        scanf("%d", &current->id);

        // Read student percentage
        printf("Enter Percentage: ");
        scanf("%f", &current->percentage);

        clearInputBuffer(); // Clear trailing newline before next iteration's fgets
    }
}

// Finds and returns a pointer to the Student with the highest percentage
const struct Student *findTopStudent(const struct Student *students, int n) {
    const struct Student *topPtr = students; // Assume first student is highest initially

    for (int i = 1; i < n; i++) {
        const struct Student *candidate = students + i;
        if (candidate->percentage > topPtr->percentage) {
            topPtr = candidate; // Update pointer to higher-scoring student
        }
    }

    return topPtr;
}

// Displays details of a single student pointed to by 'sPtr'
void displayStudent(const struct Student *sPtr) {
    printf("\n*** Student with Highest Percentage ***\n");
    printf("Name       : %s\n", sPtr->name);
    printf("ID         : %d\n", sPtr->id);
    printf("Percentage : %.2f%%\n", sPtr->percentage);
}

int main(void) {
    int n;

    // Ask user for number of students
    printf("Enter number of students (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of students.\n");
        return 1;
    }
    clearInputBuffer(); // Remove newline after reading 'n'

    // Dynamically allocate memory for 'n' Student structures
    struct Student *students = (struct Student *)malloc((size_t)n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Read student records
    readStudents(students, n);

    // Find pointer to the student with highest percentage and display details
    const struct Student *topStudent = findTopStudent(students, n);
    displayStudent(topStudent);

    // Free dynamically allocated memory before exiting
    free(students);
    students = NULL;

    return 0;
}
