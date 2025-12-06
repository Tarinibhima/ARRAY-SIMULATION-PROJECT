#include <stdio.h>

#define MAX 100

// This program uses an ARRAY to store student marks
// and simulates input using simulation.txt + redirection.

void pauseForUser() {
    printf("\nPress Enter to continue...");
    getchar(); // consume leftover newline
    getchar(); // wait for actual Enter
}

int main() {
    int n;
    float marks[MAX];
    int i;
    float sum = 0, avg = 0;
    float min = 0, max = 0;
    int passCount = 0, failCount = 0;

    printf("=====================================\n");
    printf("   ARRAY-BASED STUDENT MARKS SYSTEM  \n");
    printf("=====================================\n\n");

    printf("Enter number of students (max %d): ", MAX);
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of students!\n");
        return 0;
    }

    printf("\nEnter marks of %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    // Initialize min and max
    min = max = marks[0];

    // Process array
    for (i = 0; i < n; i++) {
        float m = marks[i];
        sum += m;

        if (m > max) max = m;
        if (m < min) min = m;

        if (m >= 40.0)
            passCount++;
        else
            failCount++;
    }

    avg = sum / n;

    printf("\n========== RESULTS ==========\n");
    printf("Total Students : %d\n", n);
    printf("Average Marks  : %.2f\n", avg);
    printf("Highest Marks  : %.2f\n", max);
    printf("Lowest Marks   : %.2f\n", min);
    printf("Pass Count     : %d\n", passCount);
    printf("Fail Count     : %d\n", failCount);
    printf("=============================\n");

    // Extra: show which students failed
    printf("\nStudents who failed (marks < 40):\n");
    int anyFail = 0;
    for (i = 0; i < n; i++) {
        if (marks[i] < 40.0) {
            printf("Student %d : %.2f\n", i + 1, marks[i]);
            anyFail = 1;
        }
    }
    if (!anyFail) {
        printf("None. All students passed.\n");
    }

    printf("\nEnd of program.\n");
    return 0;
}