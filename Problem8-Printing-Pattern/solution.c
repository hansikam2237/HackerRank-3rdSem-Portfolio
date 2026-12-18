#include <stdio.h>

int main()
{
    int n;

    // Read the input number
    scanf("%d", &n);

    // Calculate the size of the pattern
    int size = 2 * n - 1;

    // Print the pattern using nested loops
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            // Find the minimum distance from the four boundaries
            int min = top;

            if (left < min)
                min = left;

            if (bottom < min)
                min = bottom;

            if (right < min)
                min = right;

            // Print the corresponding pattern value
            printf("%d ", n - min);
        }

        printf("\n");
    }

    return 0;
}
