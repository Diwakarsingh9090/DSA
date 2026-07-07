#include <bits/stdc++.h>
using namespace std;


//linear search in 2d array
bool isPresent(int arr[][4], int target, int n, int m) {
    for(int row = 0; row < 3; row++){
        for(int col = 0; col < 4; col++){
            if(arr[row][col] == target){
                return 1;
            }
        }
    }
    return 0;
}

//largest row sum
void largestRowSum(int arr[][4], int row, int col){
    int maxi = INT_MIN;
    int rowIndex = -1;

    for(int row = 0; row < 3; row++){
        int sum = 0;
        for(int col = 0; col < 4; col++){
            sum += arr[row][col];
        }
        if(sum > maxi){
            maxi = sum;
            rowIndex = row;
        }
    }
    cout <<"The maximum sum is: "<< maxi << endl;
    cout <<"The maximum sum index is: "<< rowIndex << endl;
}

int main (){
    int arr[3][4];
    // taking input
    for(int row = 0; row < 3; row++){
        for(int col = 0; col < 4; col++){
            cin >> arr[row][col];
        }
    }

    //print
    for(int row = 0; row < 3; row++){
        for(int col = 0; col < 4; col++){
            cout<< arr[row][col] << " ";
        }
        cout << endl;
    }
    // cout << "Enter the element you want to search" << endl;
    // int target;
    // cin >> target;

    // if(isPresent(arr, target ,3, 4))
    //     cout << "Present";
    
    // else 
    // cout<<"Not Present"<< endl;

 largestRowSum(arr, 3, 4);
return 0;
}