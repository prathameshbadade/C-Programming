//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates the bitwise NOT operation on a signed integer value.
//  Date          : 01/01/2027
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No = 14;
    int Ans = 0;

    Ans = ~No;

    printf("%d\n",Ans);

    return EXIT_SUCCESS;
}
