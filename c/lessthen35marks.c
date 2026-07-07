#include <stdio.h>
int main()  
{

    int marks[10]= {90,91,34,55,22,77,98,21,30,9} ;
    for (int i = 0;i<10;i++)    {
        if (marks[i]<35){    
            printf ("%d\n",i);
        }
    }

    return 0;
}