#include<stdio.h>
void main()
{ 
    int n , i = 2 , c = 0;
    printf("Enter a Number - ");
    scanf("%d",&n); 
    while( i<= n){ 
        if( n % i == 0)
            c++; 
            i++;
    }
    if( c == 1)
        printf("Number %d is Prime Number.\n",n);
    else
    printf("Number %d is Not Prime Number.\n",n); 
}