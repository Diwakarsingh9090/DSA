#include <stdio.h>
int main()  {
    
    int arr[] = {1,2,3,4,5};
    int product = 1;
    
    for (int i = 0; i<5;i++){
        product *=arr[i];
    }
        printf ("The product of the elements is %d",product);
    return 0;
}