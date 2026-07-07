#include <iostream>
using namespace std;

void ap(int n)
{

    int result = (3 * n) + 7;
    cout << result << endl;
}

int main()
{

    int t;
    cout << "Give number of test cases you want" << endl;
    cin >> t;
    for (int i = 0; i < t; i++)
    {

        int n;
        cout << "Give the value of n" << endl;
        cin >> n;
        ap(n);
    }

    return 0;
}