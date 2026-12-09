#include<stdio.h>
void main()
{
    float dis , price , netamt; 
    char c; 
    printf("Television Price Calculator..\n\n"); 
    printf("1. Colour Television\n");
    printf("2. Black & White Television\n"); 
    printf("3. Exit\n"); 
    c = getch(); 
    if( c == '1'){ 
        printf("\nColour Television..\n"); 
        printf("1. 24\" Television\n");
        printf("2. 32\" Television\n"); 
        c = getch(); 
        if( c == '1'){ 
            printf("\n24\" Television\n");
            printf("\nEnter Television Amount --");
            scanf("%f",&price); 
            dis= price *10/100;
            netamt = price - dis; 
            printf("\nTelevision Price --%.2f",price); 
            printf("\nTelevision Net Amount -- %.2f\n",netamt);
        }
        else if( c == '2')
        { 
            printf("\n32\" Television\n");
            printf("\nEnter Television Amount --");
            scanf("%f",&price); 
            dis= price *15/100;
            netamt = price - dis; 
            printf("\nTelevision Price --%.2f",price); 
            printf("\nTelevision Net Amount -- %.2f\n",netamt);
        }
    }
    else if( c == '2'){ 
        printf("\nBlack & White Television\n"); 
        printf("\nEnter Television Amount --"); 
        scanf("%f",&price); 
        dis= price *12/100;
        netamt = price - dis; 
        printf("\nTelevision Price -- %.2f",price); 
        printf("\nTelevision Net Amount -- %.2f\n",netamt);
    }
    else if ( c == '3'){
        printf("\nExit\n");
    }
}