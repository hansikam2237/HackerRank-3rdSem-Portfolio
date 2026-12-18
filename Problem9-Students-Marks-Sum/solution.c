#include <stdio.h>

// Function to calculate marks sum based on gender
int marks_summation(int* marks, int number_of_students, char gender)
{
    int sum = 0;
    int start;

    // Determine the starting index
    if (gender == 'b')
        start = 0;
    else
        start = 1;

    // Add marks at alternate positions
    for (int i = start; i < number_of_students; i += 2)
    {
        sum = sum + marks[i];
    }

    return sum;
}

int main()
{
    int number_of_students;

    // Read the number of students
    scanf("%d", &number_of_students);

    int marks[number_of_students];

    // Read students' marks
    for (int i = 0; i < number_of_students; i++)
        scanf("%d", &marks[i]);

    char gender;

    // Read gender
    scanf(" %c", &gender);

    // Display the calculated sum
    printf("%d", marks_summation(marks, number_of_students, gender));

    return 0;
}
