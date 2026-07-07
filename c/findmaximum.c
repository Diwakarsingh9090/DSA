#include<stdio.h>
#include<limits.h>
int main ()
{
    int arr[] = {12,32,43,52,22,1,2,45,12,32};
     int max = INT_MIN;
     for (int i = 0; i<10;i++){
        if (max<arr[i]){
        max =arr[i];
        }

     }
     printf("%d",max);
}
