#include<stdio.h>
void main()
{
    int a[5][5] ,b[5][5] ,c[5][5];
    int i,j,k,c1,c2,r1,r2;
    printf("Matrix Multiplication Module --\n");
    printf("Size of first Matix (2-5)--\n");
    printf("Row...");
    scanf("%d",&r1);
    printf("Colum...");
    scanf("%d",&c1);
    printf("Size of second Matix (2-5)--\n");
    printf("Row...");
    scanf("%d",&r2);
    printf("Colum...");
    scanf("%d",&c2);
    if(c1 == r2){
        printf("Enter Element of first Matrix--\n");
        for( i=0 ; i<r1 ;i++){
            for( j=0 ; j<c1 ; j++){
                scanf("%d",&a[i][j]);
            }
        }
        printf("Enter Element of second Matrix--\n");
        for( i=0 ; i<r2 ;i++){
            for( j=0 ; j<c2 ; j++){
                scanf("%d",&b[i][j]);
            }
        }
        printf("first matrix elements --\n\n");
        for(i=0 ; i<r1 ; i++){
            for( j=0 ; j<c1 ; j++){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
        printf("second matrix elements --\n\n");
        for(i=0 ; i<r2 ; i++){
            for( j=0 ; j<c2 ; j++){
                printf("%d ",b[i][j]);
            }
            printf("\n");
        }
        printf("After Multiplication Matrix Elements are--\n\n");
        for( i=0 ; i<r1 ; i++){
            for( j=0 ; j<c2 ; j++){
                c[i][j]=0;
                for( k=0 ; k<c1 ; k++){
                    c[i][j] = c[i][j] + a[i][k]*b[k][j];
                }
                printf("%d ",c[i][j]);
            }
            printf("\n");
        }
    }
    else printf("Matrix multiplication module not possible");
}
