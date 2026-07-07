#include <iostream>
using namespace std;
int main (){
    int amount;
    cout << "Enter the amount"<<endl;
    cin>>amount;
    
    int N1 = amount/500;
    cout << "Number of 500rs notes: "<< N1<<endl;
    int R1 = amount%500;

    int N2 = R1/100;
    cout << "Number of 100rs notes: "<< N2<<endl;
    int R2 = R1%100;

    int N3 = R2/50;
    cout << "Number of 50rs notes: "<< N3<<endl;
    int R3 = R2%50;

    int N4 = R3/20;
    cout << "Number of 20rs notes: "<< N4<<endl;
    int R4 = R3%20;

    int N5 = R4/10;
    cout << "Number of 10rs notes: "<< N5<<endl;
    int R5 = R4%10;

    int N6 = R5/5;
    cout << "Number of 5rs notes: "<< N6<<endl;
    int R6 = R5%5;

    int N7 = R6/2;
    cout << "Number of 2rs notes: "<< N7<<endl;
    int R7 = R6%2;

    int N8 = R7/1;
    cout << "Number of 1rs notes: "<< N8;
    int R8 = R7%1;

return 0;
}