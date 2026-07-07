#include <iostream>
using namespace std;

int reverse(int arr[], int n)
{

    int start = 0;
    int end = n-1;

    while(start<=end)
    {

        swap(arr[start], arr[end]);

        start++;
        end--;
    }
}

int printArray(int arr[], int n)
{

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    int arr2[6] = {1, 5, 8, 4, 0, 2};
    int arr1[5] = {1, 4, 5, 7, 9};
    int arr3[7] = {2,5,7,8,3,0,2};

    reverse(arr2, 6);
    reverse(arr1, 5);
    reverse(arr3, 7);

    printArray(arr2, 6);
    printArray(arr1, 5);
    printArray(arr3, 7);

    return 0;
}