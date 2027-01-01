//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Applies the bitwise OR operator (|) to two decimal integer values and displays the result.
//  Date          : 01/01/2027
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 14;
    int No2 = 11;

    int Ans = 0;

    Ans = No1 | No2;

    printf("%d\n",Ans);

    return EXIT_SUCCESS;
}
