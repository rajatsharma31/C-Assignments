#include<stdio.h>
void main()
{
    int n , i , a = 0, b = 1,c;
    printf("Enter a Limit ---");
    scanf("%d",&n);
    printf("Fibonacci Series are --- \n\n");
    for( i = 0 ; i <= n ; i++ ){
        if( i <= 1)
            printf("%d ",i);
        else{
            c = a+b;
            printf("%d ",c);
            a = b;
            b = c;
        }
    }
}
