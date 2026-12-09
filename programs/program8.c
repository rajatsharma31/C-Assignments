#include<stdio.h>
void main()
{
    int n, i, t;
    char out[33];
    printf("Enter a Number For Find Binary--");
    scanf("%d",&n);
    t = n;
    printf("\nValue of N is -- %d\n\n",n);
    for( i = 0 ; n > 0 ; (n = n / 2),i++){
        out[i] = 48 + (n % 2);
    }
    out[i] = '\0';
    strrev(out);
    printf("Binary of %d is --%s\n",t,out);
}
