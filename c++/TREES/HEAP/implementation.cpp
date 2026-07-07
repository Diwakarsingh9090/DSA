#include<iostream>
#include<queue>
using namespace std;

class heap{
public:

    int arr[100];
    int size;

    //condstructors
    heap() {
        arr[0] = -1;
        size = 0;
    }

    void insert(int val){
        
        size = size + 1;
        int index = size;
        arr[index] =  val;

        while(index > 1) {
            int parent = index / 2;
            if(arr[index] > arr[parent]) {
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else
                return ;
        }
    }

    void print() {
        for (int i = 1; i <= size; i++){
            cout << arr[i] << " ";
        } 
        cout << endl;
    }

    void deletefromHeap() { //T.C : 0(log n)
        if(size == 0){
            cout << "Heap is empty" << endl;
            return ;
        }
        
        //copying from first to last and then decrementing the size
        arr[1] = arr[size];
        size--;

        //placing root node to its correct position

        int i = 1;
        while(i < size){
            int leftIndex = 2*i;
            int rightIndex = 2*i+1;

            if(leftIndex < size && arr[i] < arr[leftIndex]) {
                swap(arr[i], arr[leftIndex]);
                i = leftIndex;
            }

            else if(rightIndex < size && arr[i] < arr[rightIndex]) {
                swap(arr[i], arr[rightIndex]);
                i = rightIndex;
            }

            else
                return ;
        }
    }

};

void heapify(int arr[], int n, int i){  //T.C : 0(log n)

    int largest = i;
    int left = 2*i;
    int right = 2*i + 1;

    if(left <= n && arr[left] > arr[largest])
        largest = left;
    
    if(right <= n && arr[right] > arr[largest])
        largest = right;

    if(largest != i){
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){

    int size = n;
    while(size > 1) {

        //step 1
        swap(arr[size], arr[1]);
        size--;

        //step2  
        heapify(arr, size, 1);

    }
}

int main(){
    
    heap h;

    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);

    h.print();

    h.deletefromHeap();
    h.print();

    int arr[6] = {-1, 54, 53, 55, 52, 50};
    int n = 5;

    for(int i = n/2; i>0; i--){
        heapify(arr, n, i);

    }
    
    cout << "printng the heapify" << endl;

    for (int i = 1; i <= n; i++){
            cout << arr[i] << " ";
        } 
        cout << endl;
    
    heapSort(arr, n);

    for (int i = 1; i <= n; i++){
            cout << arr[i] << " ";
        } 
        cout << endl;

    cout << "printng after using priority queue STL" << endl;

    priority_queue<int> pq;

    pq.push(4);
    pq.push(2);
    pq.push(5);
    pq.push(3);

    cout << "element at the top of the heap : " << pq.top() << endl;

    return 0 ;

}