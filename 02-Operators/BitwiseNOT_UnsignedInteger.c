//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates the bitwise NOT operation on an unsigned integer and displays the result using the unsigned format specifier.
//  Date          : 01/01/2027
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    unsigned int No = 14;
    unsigned int Ans = 0;

    Ans = ~No;

    printf("%u\n",Ans); // 4294967281

    return EXIT_SUCCESS;
}
