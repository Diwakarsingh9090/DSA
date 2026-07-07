#include <iostream>
using namespace std;
int main()
{
    int n;
    int count = 0;
    cout << "enter n";
    cin << n;
    while (n!=0)
    {

        if (n & 1)
        {
            count++;
        }
        n << 1;
    }
    cout << count;
    return 0;
}