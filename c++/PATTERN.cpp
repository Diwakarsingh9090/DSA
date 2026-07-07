#include <iostream>
using namespace std;

void pattern1(int n) {
    for (int i=0;i<n;i++)
    {
        for (int j=0;j<n;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern2(int n) {
    for (int i=0;i<n;i++)
    {
        for (int j=0;j<=i;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern3(int n) {
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=i ;j++){
            cout << j << " ";
        }
        cout << endl;
    }
}
void pattern4(int n) {
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=i ;j++){
            cout << i << " ";
        }
        cout << endl;
    }
}
void pattern5(int n) {
    for (int i=0;i<=n;i++)
    {
        for (int j=1 ;j<=n-i ;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern6(int n) {
for (int i=0;i<=n;i++)
    {
        for (int j=1 ;j<=n-i ;j++){
            cout << j << " ";
        }
        cout << endl;
    }
}
void pattern7(int n) {
for (int i=0;i<n;i++)
    {
        //space
        for( int j = 0; j<n-i-1; j++){
        cout << " ";
        } 
        //star
        for( int k = 0; k<2*i+1; k++){
        cout << "*";
        }
        //space
        for( int l = 0; l<n-i-1; l++){
        cout << " ";
        }
        cout<<endl;
    }
}
void pattern8(int n) {
for (int i=0;i<n;i++)
    {
        //space
        for( int j = 0; j<i; j++){
        cout << " ";
        } 
        //star
        for(int k=0; k < 2*n - (2*i + 1); k++){
        cout << "*";
        }
        //space
        for( int l = 0; l<i; l++){
        cout << " ";
        }
        cout<<endl;
    }
}
void pattern9(int n) {
    for (int i=1;i<=2*n-1;i++)
    {
         int star = i;
        if (i>n) star = 2*n-i ;
         for (int j=1 ;j<=star ;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern10(int n) {
    int start = 1;
    for (int i=1;i<=n;i++)
    {
        if(i%2==0) start = 0;
        else start = 1;
        for (int j=1 ;j<=i ;j++){
            cout << start << " ";
            start = 1 -start;
        }
        cout << endl;
    }
}
void pattern11(int n) {
    int space = (n+2);
    for (int i=1;i<=n;i++)
    {
        //number
        for (int j=1 ;j<=i ;j++){
            cout << j;
        }

        //space
        for(int j = 1;j<=space;j++){
            cout << " ";
        }


        //number
        for (int j=i ;j>=1 ;j--){
            cout << j;
        }

        cout << endl;
        space -= 2;
    }
}
void pattern12(int n) {
    int count = 1;
    for(int i=1;i<=n;i++)
    {
        
        for(int j=1 ;j<=i ;j++){
            cout << count << " ";
            count += 1; 
        }

        cout << endl;
    }
}
void pattern14(int n) {
    for (int i=1;i<=n;i++)
    {
         for (char j= 'A' ;j<'A' + i;j++){
            cout << j;
        }
        cout << endl;
    }
}
void pattern15(int n) {
    for (int i=1;i<=n;i++)
    {
         for (char j= 'A' ;j<='A' + n - i;j++){
            cout << j << " ";
        }
        cout << endl;
    }
}
void pattern16(int n) {
    for (char i=0;i<n;i++)
    {
        char ch = 'A' + i;
         for (int j=0  ;j<= i;j++){
            cout << ch <<" ";
        }
        cout << endl;
    }
}
void pattern17(int n) {
    for (int i=0;i<n;i++)
    {
        //space
        for (int j=0;j<n-i-1 ;j++){
            cout << " ";
        }

        //element
        char ch = 'A';
        int breakpoint = (2*i+1) / 2;
        for(int j = 1;j<= 2*i+1;j++){
            cout << ch ;
            if (j<=breakpoint) ch++;
            else ch--;
        }


        //space
        for (int j=0 ;j<n-i-1 ;j++){
            cout << " ";
        }

        cout << endl;

    }
}
void pattern18(int n) {
    for (int i=0;i<n;i++)
    {
         for (char j= 'E'- i ;j<='E';j++){
            cout << j <<" ";
        }
        cout << endl;
    }
}
 
int main (){
   int t;
   cin >> t;
   for (int i = 0; i < t; i++) {
    int n;
    cin >> n;
    pattern5(n);
   } 
}