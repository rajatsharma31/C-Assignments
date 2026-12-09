#include<stdio.h>
void main()
{
    int n, i, j, x = 1, s;
    printf(" Enter a Limit --");
    scanf("%d",&n);
    s = n;
    printf("\n Diamond Pattern -- \n\n");
    for( i = 1 ; i <= n+n-1 ; i++){
        for( j = 1 ; j <= s ; j++)
            printf(" ");
        for( j =1 ; j <= x ; j++){
            printf("X");
        }
        x = ( i < n)?++x : --x;
        s = ( i < n)?--s : ++s;
        printf("\n");
    }
}