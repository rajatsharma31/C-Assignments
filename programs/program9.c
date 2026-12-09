#include<stdio.h>
void main()
{
    int arr[10];
    int n = 10,m1,m2,i;
    printf("Array Elements are--\n\n");
    for(i = 0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n\nFirst and Second Max Element are--\n\n");
    m1 = m2 = 0;
    for(i = 0;i < n; i++){
        if(arr[i] > m1){
            m2 = m1;
            m1 = arr[i];
        }
        else if (arr[i] > m2 && arr[i] < m1){
            m2 = arr[i];
        }
    }
    printf("First Max--%d\n\n",m1);
    printf("Second Max--%d\n\n",m2);
}
