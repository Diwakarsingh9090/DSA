#include <stdio.h>
void swap (int* x , int* y){
    int temp ;
    temp = *x ;
    *x = *y ;
    *y = temp ;
    return;
}
int main (){
    int a = 1;
    int b = 8;
    swap(&a,&b);
    printf("The value of a after swap is : %d \n",a);
    printf("The value of b after swap is : %d",b);
    return 0 ;
}