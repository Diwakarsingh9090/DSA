#include <iostream>
using namespace std;

int pivot (int arr[], int n){
int s = 0;  //starting index
int e = n-1;    //ending index
int mid = s + (e-s)/2;
while (s<e){
    if (arr[mid] >= arr[0]) (s = mid + 1);  //1st line
    else (e = mid) ;    //2nd line
    mid = s + (e-s)/2;  //updating mid
}
return s;   //we can return 'e' also...
}


int main (){
  int arr[5] = {7,8,1,2,3};
    cout << "pivot element index is "<< pivot(arr,6) << endl;
}

