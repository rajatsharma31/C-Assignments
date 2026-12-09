#include<stdio.h>
#include<conio.h>
void selectionSorting();
void bubbleSorting();
void insertionSorting();
void main(){
    char c;
    system("cls");printf("Sorting Algorithm Application.. \n\n");
    printf("1. Selection Sorting\n");
    printf("2. Bubble Sorting\n");
    printf("3. Insertion Sorting\n");
    c = getch();
    if(c == '1'){
        selectionSorting();
    }
    else if(c == '2'){
        bubbleSorting();
    }
    else if(c == '3'){
        insertionSorting();
    }
    printf("\n\nDo you want to continue.. Press 1 else any key..\n");
    c = getch();
    if ( c == '1')
        main();
}
void selectionSorting(){
    system("cls");
    int arr[10];
    int i, j, temp;
    printf("Selection Sorting.. \n\n");
    printf("Enter Array Elements -- \n\n");
    for(i = 0; i< 10; i++){
        scanf("%d", &arr[i]);
    }
    printf("\nArray Elements are -- \n\n");
    for(i = 0; i < 10; i++){printf("%d ", arr[i]);
    }
    for(i = 0 ; i < 10 ; i++){
        for(j = i+1; j < 10; j++){
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("\n\nAfter Selection Sorting Array Elements are -- \n\n");
    for(i = 0 ; i < 10 ; i++){
        printf("%d ", arr[i]);
    }
}
void bubbleSorting(){
    system("cls");
    int arr[10];
    int i, j, temp;
    printf("Bubble Sorting.. \n\n");
    printf("Enter Array Elements -- \n\n");
    for(i = 0; i< 10; i++){
        scanf("%d", &arr[i]);
    }
    printf("\nArray Elements are -- \n\n");
    for(i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }
    for(i = 0 ; i < 10 ; i++){
        for(j = 0; j < 10; j++){if(arr[j] > arr[j+1]){
            temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
        }
    }
    printf("\n\nAfter Bubble Sorting Array Elements are -- \n\n");
    for(i = 0 ; i < 10 ; i++){
        printf("%d ", arr[i]);
    }
}
void insertionSorting(){
    system("cls");
    int arr[10];
    int i, j, temp, k, tm;
    printf("Insertion Sorting.. \n\n");
    printf("Enter Array Elements -- \n\n");
    for(i = 0; i< 10; i++){
        scanf("%d", &arr[i]);
    }
    printf("\nArray Elements are -- \n\n");
    for(i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }
    for(i = 0 ; i < 10 ; i++){
        tm = arr[i];
        for(j = i; j > 0; j--){
            if(arr[j-1] > tm){
                temp = arr[j];arr[j] = arr[j-1];
                arr[j-1] = temp;
            }
        }
    }
    printf("\n\nAfter Insertion Sorting Array Elements are -- \n\n");
    for(i = 0 ; i < 10 ; i++){
        printf("%d ", arr[i]);
    }
}
