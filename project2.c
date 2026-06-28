#include <stdio.h>
#include <string.h>

int main() {
    int n, i;
    const int MAX_STUDENTS = 100;   // maximum allowed students
    const int MAX_NAME_LEN = 50;

    char names[MAX_STUDENTS][MAX_NAME_LEN];
    char attendance[MAX_STUDENTS][10];

    printf("===== Mini Attendance Tracker =====\n");

    // Ask user for number of students
    printf("Enter number of students (max %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    // Validation: prevent crash if n > MAX_STUDENTS or invalid input
    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students. Please enter between 1 and %d.\n", MAX_STUDENTS);
        return 1;
    }

    // Get student names
    printf("\nEnter names of %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d name: ", i + 1);
        scanf("%s", names[i]);   // scanf stops at space, good enough for simple names
    }

    // Mark attendance
    printf("\nMark attendance (P for Present / A for Absent):\n");
    for (i = 0; i < n; i++) {
        char mark;
        printf("%s: ", names[i]);
        scanf(" %c", &mark);  // space before %c to skip newlinew

        if (mark == 'P' || mark == 'p')
            strcpy(attendance[i], "Present");
        else if (mark == 'A' || mark == 'a')
            strcpy(attendance[i], "Absent");
        else {
            printf("Invalid input. Marking as Absent by default.\n");
            strcpy(attendance[i], "Absent");
        }
    }

    // Display attendance summary
    printf("\n===== Attendance Summary =====\n");
    for (i = 0; i < n; i++) {
        printf("%-20s : %s\n", names[i], attendance[i]);
    }

    printf("===============================\n");
    return 0;
}