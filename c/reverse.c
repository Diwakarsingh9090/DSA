#include <stdio.h>

int main()
{
    int num, reversedNum = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Reverse the number using a while loop
    while (num != 0)
    {
        remainder = num % 10;                       // Extract the last digit
        reversedNum = reversedNum * 10 + remainder; // Build the reversed number
        num /= 10;                                  // Remove the last digit from the original number
    }

    printf("Reversed number = %d", reversedNum);

    return 0;
}
