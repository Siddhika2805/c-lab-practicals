#include <stdio.h> /* preprocessor directive     impoting standard input output header file--
                        std for standard, io for input output , h for header file*/
int x; //global declaration
int main(){
    //single line comment
    /* multi line comment*/
    int y;  //local declaration
    
    printf("Hello World!\n"); // \n for next line
    printf("i like chole bhature!\n");

    printf("enter x and y:\n");
    scanf("%d\n",&x);
    scanf("%d\n",&y);
    int z=x+y;
    printf("sum is %d\n",z);

    return 0;

}
