//RISHI MISTRI 
//ROLL NUMBER 118

#include <stdio.h>

#define NUM_STUDENTS 10   // Total number of student records to read
#define NUM_SUBJECTS 3    // Number of subjects per student
#define NAME_LEN 50       // Maximum buffer size for student names

// Define a structure to store a single student's record
struct Student {
    int id;
    char name[NAME_LEN];
    float marks[NUM_SUBJECTS];
    float total;
};

// Helper function to clear leftover characters in stdin (e.g., '\n' after scanf)
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        // Discard remaining characters on the current line
    }
}

// Helper function to remove trailing newline from fgets input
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

// Reads details for all students and calculates each student's total marks
void readStudents(struct Student students[], int count) {
    for (int i = 0; i < count; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);

        // Read student ID
        printf("Enter Student ID: ");
        scanf("%d", &students[i].id);
        clearInputBuffer(); // Remove newline before reading name with fgets

        // Read student name (allows spaces in names)
        printf("Enter Student Name: ");
        fgets(students[i].name, NAME_LEN, stdin);
        trimNewline(students[i].name);

        // Read marks for 3 subjects and accumulate the total
        students[i].total = 0.0f;
        for (int j = 0; j < NUM_SUBJECTS; j++) {
            printf("Enter marks for Subject %d: ", j + 1);
            scanf("%f", &students[i].marks[j]);
            students[i].total += students[i].marks[j];
        }
    }
}

// Prints a formatted table of all students and their marks
void displayResultTable(const struct Student students[], int count) {
    printf("\n===========================================================================\n");
    printf("%-8s %-22s %-10s %-10s %-10s %-10s\
      
