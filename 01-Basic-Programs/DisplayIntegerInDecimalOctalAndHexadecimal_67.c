//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Displays an integer in decimal, octal, uppercase hexadecimal and lowercase hexadecimal formats.
//  Date          : 30/12/2026
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No = 67;

    printf("Decimal : %d\n",No);
    printf("Octal : %o\n",No);
    printf("HexaDecimal : %X\n",No);
    printf("HexaDecimal : %x\n",No);
 
    return EXIT_SUCCESS;
}
