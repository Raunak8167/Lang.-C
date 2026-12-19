/*1.
    • If attendance is less than 70%, immediately mark the student as "Detained due to low attendance" and skip grading.
    • Otherwise, determine their letter grade based on their score:
        • 90 - 100: Grade 'A'
        • 85 - 89: Grade 'B+'
        • 80 - 84: Grade 'B'
        • 75 - 79: Grade 'C'
        • 70 - 74: Grade 'D'
*/
#include <stdio.h>

int main()
{
    int n, i, attandance;
    char grade;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d - Enter Attendance: ", i + 1);
        scanf("%d", &attandance);

        if (attandance < 70)
        {
            printf("Detained due to low attendance\n");
            continue;
        }
        else if (attandance >= 90 && attandance <= 100)
        {
            grade = 'A';
        }
        else if (attandance >= 85)
        {
            grade = 'P'; // B+
        }
        else if (attandance >= 80)
        {
            grade = 'B';
        }
        else if (attandance >= 75)
        {
            grade = 'C';
        }
        else
        {
            grade = 'D';
        }

        switch (grade)
        {
        case 'A':
            printf("Grade A || Outstanding\n");
            break;
        case 'P':
            printf("Grade B+ || Excellent\n");
            break;
        case 'B':
            printf("Grade B || Very Good\n");
            break;
        case 'C':
            printf("Grade C || Good\n");
            break;
        case 'D':
            printf("Grade D || Satisfactory\n");
            break;
        default:
            printf("Invalid score entered");
            break;
        }
    }

    return 0;
}
