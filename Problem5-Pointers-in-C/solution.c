#include <stdio.h>

// Function to update the values using pointers
void update(int *a, int *b)
{
    // Calculate sum and absolute difference
    int sum = *a + *b;
    int difference = *a - *b;

    if (difference < 0)
        difference = -difference;

    // Update the original values
    *a = sum;
    *b = difference;
}

int main()
{
    int a, b;

    // Create pointers to the variables
    int *pa = &a, *pb = &b;

    // Read two integers
    scanf("%d %d", &a, &b);

    // Call the update function
    update(pa, pb);

    // Display updated values
    printf("%d\n%d", a, b);

    return 0;
}
