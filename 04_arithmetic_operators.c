#include <stdio.h>

int main() {
    // arithmetic operators = + - * / ++ --

    int x=2;
    int y= 3;
    int z;        //z to store result
    z=x+y;
    x++;          // ++ is increment operator x++ will increase value of x by 1
    x--;          // -- is decrement operator
    print("%d",z);
    print("%d",x);

    // augemented assignment operators
    // x+=2;
    // x-=2;
    // x/=2;

    // arithmetic operation on:
    // int and int gives int output
    // int and float gives float output
    //float and float gives float output

    //operator precedence -  * / % > +- > =
    
    return 0;
}