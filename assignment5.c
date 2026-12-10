#include <stdio.h>

int main() {
    // Declare the number of students
    int n = 3;

    // Declare variables to store student details
    int rollNo;
    char name[50];
    float marks;

    // Open the file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display a message to enter student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Loop to enter details of three students
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing
    fclose(file);

    // Open the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Declare a buffer to store each line from the file
    char buffer[100];

    // Display the heading for student records
    printf("\n--- Student Records ---\n");

    // Read and display records until the end of the file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(file);

    // End the program successfully
    return 0;
}