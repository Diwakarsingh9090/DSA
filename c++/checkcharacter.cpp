#include <iostream>
using namespace std;
int main()
{
    char ch;

    cout << "Enter the charecter: " << endl;
    cin >> ch;
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        cout << "Given charecter is alphabet";

    else if (ch >= '0' && ch <= '9')
        cout << "Given charecter is numeric";

    else
        cout << "Given charecter is a special charecter";

    return 0;
}
/*For big letters (A to Z): ASCII values are between 65 and 90.
For small letters (a to z): ASCII values are between 97 and 122.
For numbers (0 to 9): ASCII values are between 48 and 57
using ASCII values we can do same code  */