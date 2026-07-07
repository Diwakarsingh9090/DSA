#include <stdio.h>
void main()
{
    int arr[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\n Enter element number %d", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 4; i >= 0; i--)
    
        printf("%d", arr[i]);
    
    
}