#include <iostream>
#include <string.h>

using namespace std;

bool checkPalindrome (char ch[],int n) {
    int s = 0;
    int e = n-1;
    while(s <= e){
        
        if(ch[s] != ch[e]) return 0;
        
        else{
            s++;
            e--;
        }
    }
    return 1;
    
}


int main (){
   
   char c[20];
   
   cout << "Enter the Word"<<endl;
   cin>>c;
   
   cout<< "your name is "<< c<<endl;
   
   int length = strlen(c);
   cout << length<<endl;
   
cout << "Palindrome or not: " << (checkPalindrome(c, length) ? "Yes" : "No");
   
return 0;
}
