#include<stdio.h>
void main()
{ 
    int n; 
    char c; 
    system("cls"); 
    printf("Entera Number --"); 
    scanf("%d",&n); 
    if (n >= 0 &&n <= 9) 
        printf("Number %d is One DigitNumber\n",n); 
    else if (n >= 10 && n <= 99)
        printf("Number %d is Two Digit Number\n",n);
    else if (n >=100 && n <= 999) 
        printf("Number %d is Three Digit Number\n",n);
    else printf("Wrong Input.. Please Input Again..");
        printf("\n\nDo you want to continue this code. press 1 else any key");
        c = getch ();
    if (c=='1')
        main();
}