#include <iostream>
using namespace std;

// Function to return the nth Fibonacci number
int fibonacci(int n) {
    if (n <= 0) {
        return 0; // The 0th Fibonacci number is 0
    } else if (n == 1) {
        return 1; // The 1st Fibonacci number is 1
    }

    int a = 0; // F(0)
    int b = 1; // F(1)
    int c; // To store the current Fibonacci number

    for (int i = 2; i < n; ++i) {
        c = a + b; // F(n) = F(n-1) + F(n-2)
        a = b; // Move to the next term
        b = c; // Update the term
    }

    return b; // Return the nth Fibonacci number
}

int main() {
    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    if (n < 0) {
        cout << "Fibonacci number is not defined for negative indices." << endl;
        return 1; // Return with error code
    }

    cout << "Fibonacci number at position " << n << " is " << fibonacci(n) << endl;

    return 0;
}
