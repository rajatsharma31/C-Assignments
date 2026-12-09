#include<stdio.h>
void main()
{
    int n , i , c , r;
    printf("Enter a Limit --- ");
    scanf("%d",&n);
    printf("\nSeries is ---- \n\n");
    for(i = 1 ; i <= n ; i++){
        c = i*i*i;
        for(r = 0 ; c > 0 ; c = c / 10){
            r = r * 10 + (c % 10);
        }
        printf("%d ",r);
    }
}
