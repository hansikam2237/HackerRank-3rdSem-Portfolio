#include <stdio.h>

int main()
{
    int n, sum = 0;

    // Read a five-digit number
    scanf("%d", &n);

    // Extract and add each digit
    while (n > 0)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }

    // Display the sum of digits
    printf("%d", sum);

    return 0;
}
