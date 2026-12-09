#include<stdio.h>
void main()
{
    int n , temp , rev =0; 
    printf("Palindrome Number Checker -- \n\n"); 
    printf("Enter a Number --"); 
    scanf("%d",&n); 
    temp = n;
    while( n > 0){ 
       rev = rev* 10 + (n % 10);
       n = n / 10;
    }
    if(temp == rev){ 
       printf("Number %d is a Palindrome Number \n",temp);
    }
    else{
    printf("Number %d is Not a Palindrome Number. \n",temp);
    } 
}