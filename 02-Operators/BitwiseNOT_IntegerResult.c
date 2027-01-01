//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Applies the bitwise NOT operator (~) to an integer and displays its complemented integer result.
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

    printf("%d\n",Ans); // -15

    return EXIT_SUCCESS;
}
