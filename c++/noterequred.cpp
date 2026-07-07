
#include <iostream>
using namespace std;

void minnotes(int amount)
{
    switch (1)
    {
        int N1, N2, N3, N4, R1, R2, R3, R4;

    case 1:
        N1 = amount / 100;
        cout << "number of 100 rupee note is =" << N1 << endl;
        R1 = amount % 100;

    case 2:
        N2 = R1 / 50;
        cout << "number of 50 rupee note is =" << N2 << endl;
        R2 = amount % 50;

    case 3:
        N3 = R2 / 20;
        cout << "number of 20 rupee note is =" << N3 << endl;
        R3 = amount % 20;

    case 4:
        N4 = R3 / 1;
        cout << "number of 1 rupee note is =" << N4 << endl
             << endl;
        R4 = amount % 1;
    }
}

int main()
{

    int t;
    cout << "Give the number of test cases you want to run " << endl;
    cin >> t;

    for (int i = 0; i < t; i++)
    {

        int amount;
        cout << "Give the value of amount" << endl;
        cin >> amount;

        minnotes(amount);
    
    }

    return 0;
}
