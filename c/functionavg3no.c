#include <stdio.h>
int average(int a,int b,int c)
{
    return (a+b+c)/3 ;
}
    int main()
    {
        int a,b,c,avg;
        printf("enter three numbers please");
        scanf("%d%d%d",&a,&b,&c);
        avg = average(a,b,c);
        printf("the average is %d",avg);
        return 0; 
    }
