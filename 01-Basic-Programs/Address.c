//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates a variable's value, size and memory address.
//  Date          : 30/12/2026
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>

int main()
{
    int no = 21;

    printf("%d\n",no);              // 21
    printf("%d\n",sizeof(no));      // 4
    printf("%d\n",&no);             // 100

    return 0;
}