#include <stdio.h>
#include<string.h>
#include <stdbool.h>

void hello(char name[],int age);   // function prototype
bool agecheck(int age);
int main() {
    
    // function prototype= provide the compiler w/ information about a function's:
    //                     name,return type, and parameters before its actual defination
    //                     enables type checking and allows functions to be used before they 
    //                     are defined.
    //                     improves readability,organization, and helps prevent errors

    // if we have a large code we have to declare a alot of variable so we should keep 
    // the main function on the top but if we define the void func after the main func
    // error will come and thtas why we use function prototype

    hello("Siddhika",30);

    if(agecheck(25)){
        printf("you re an adult");
    }
    else{
        printf("you are not an adult");
    }
    return 0;
}

void hello(char name[], int age){
    printf("hello %s\n",name);
    printf("you are %d years old\n",age);
}

bool agecheck(int age){
    return age >=16;
}
