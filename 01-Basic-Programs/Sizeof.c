//////////////////////////////////////////////////////
//
//  Function Name : main
//  Input         : No user input; values are initialized in the program.
//  Output        : Displays the result using output functions.
//  Description   : Demonstrates the C programming concept implemented in the program.
//  Date          : 30/12/2026
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////

#include<stdio.h>

int main()
{
    char ch = 'A';          // 1
    int i = 11;             // 4
    float no = 3.14f;       // 4
    double d = 90.785634;   // 8

    printf("%d\n",sizeof(ch));
    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(no));
    printf("%d\n",sizeof(d));

    return 0;
}