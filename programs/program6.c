#include<stdio.h>
void main()
{ 
    int n, l, p, i, arm = 0, lim, j; 
    printf("Enter a Limit --"); 
    scanf("%d",&lim); 
    printf("\n\nAll Armstrong Numbers Between Limit are -- \n\n");
    for( j = 1 ; j <= lim ; j++){ 
        for( n = j, l = 0 ; n > 0 ; (l++),(n = n / 10)); 
        for( n = j, arm = 0 ; n > 0 ; ( n = n / 10))
        {
            for( p = 1, i = 1 ; i <= l ;i++) 
                p = p * (n%10); arm = arm +p;
        }
        if( arm == j)
            printf("%d ",arm);
    } 
}