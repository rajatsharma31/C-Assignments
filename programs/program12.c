#include<stdio.h>
#include<stdlib.h>
void main()
{
    int arr[10], n = 10, i, j, k;
    printf("Enter Unique Array Elements --\n");
    for(i = 0 ; i < n ; i++){
        printf("Enter Elements [%d] --",i);
        scanf("%d",&arr[i]);
        for(j = 0 ; j < i ; j++){
            if(arr[i] == arr[j]){
                system("cls");
                printf("Enter Unique Array Elements --\n");
                for(k=0; k<i ; k++){
                    printf("Enter Elements [%d] --%d\n",k,arr[k]);
                }
                i--;
            }
        }
    }
    printf("\nUnique Array Elements are --\n\n");
    for(i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n\nPrime Array Elements are --\n\n");
    for(i = 0 ; i < n ; i++){
        for(j = 2 , k = 0 ; j <= arr[i] ; j++){
            if(arr[i] % j == 0){
                k++;
            }
        }
        if(k == 1)
            printf("%d ",arr[i]);
    }
}
