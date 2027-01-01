//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates bitwise operations on integer values.
//  Date          : 01/01/2027
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 0xAD56;
    int No2 = 0xFD77;

    int Ans = 0;

    Ans = No1 | No2;

    printf("%d\n",Ans);

    return EXIT_SUCCESS;
}
