//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates short, int and long integer type modifiers using sizeof.
//  Date          : 30/12/2026
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>

int main()
{
    int i = 11;
    short int j = 11;
    long int k = 11;

    printf("%d\n",sizeof(i));   // 4
    printf("%d\n",sizeof(j));   // 2
    printf("%d\n",sizeof(k));   // 8

    return 0;
}