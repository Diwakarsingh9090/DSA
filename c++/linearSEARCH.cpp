#include <iostream>
using namespace std;

bool search(int ls[],int size,int key){

for (int i = 0; i<size; i++){
    if (ls[i] == key){
        return 1;
    }
}
return 0 ;
}

int main (){

   int ls[10] = { 1,4,6,9,5,4,8,0,43,18};
   
   cout << "Give the key = ";
   int key ;
   cin>> key;


   bool found = search(ls,10,key);

   if(found){
    cout << "Key is present" <<endl;
   }

   else{
    cout << "Key is not present" << endl;
    
   }
return 0;
}