
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    char s[100];

    // Read a complete line of input
    scanf("%[^\n]%*c", s);

    // Print the greeting
    printf("Hello, World!\n");

    // Print the input string
    printf("%s\n", s);

    return 0;
}
