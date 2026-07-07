#include <iostream>
using namespace std;

void alternate(int arr[], int size) {

    for(int i = 0; i<size; i+=2 ) {
        if(i+1 < size) {
            swap(arr[i], arr[i+1]);
        }
    }

}

printArray(int arr[],int size){
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main (){
    
int alt[6] = {1,2,3,4,5,6};
int alt2[5]= {65,33,34,76,98};

alternate(alt,6);
printArray(alt,6);

cout<< endl;

alternate(alt2,5);
printArray(alt2,5);

return 0;
}