
#include <stdio.h>

int main() {

    // Number of students whose records will be stored
    int n = 3;

    // Variables to store student details
    int rollNo;
    char name[50];
    float marks;

    // STEP 1: Open class_records.txt in write mode
    // If the file does not exist, it will be created
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display a message before entering student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Use a for loop to accept details of three students
    for (int i = 0; i < n; i++) {

        // Display the student number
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

        // Write student details into the text file
        // %.2f displays marks up to two decimal places
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all student records
    fclose(file);

    // Display a success message
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // STEP 2: Reopen the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully for reading
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display a heading before showing saved records
    printf("--- Reading Records from class_records.txt ---\n");

    // Declare a character array to store each line
    char buffer[150];

    // Read the file one line at a time until the end
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Print the contents read from the file
        printf("%s", buffer);
    }

    // Close the file after reading all records
    fclose(file);

    // End the program successfully
    return 0;
}
