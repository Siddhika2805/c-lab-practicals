// #include <stdio.h>

// int square(int num){
//     int result=num * num ;
//     return result;          //return num*num;
// }

// int main() {
//     //return= returns a value back to where you call a function
//     int x=square(2);
//     int y = square(3);
//     int z = square(5);

//     printf("%d\n",x);
//     printf("%d\n",y);
//     printf("%d\n",z);
    
//     return 0;
// }

#include <stdio.h>
#include <stdbool.h>

bool agecheck(int age){
    if(age>= 18){
    return true;
    }
    else{
        return false;
    }
}
 
int main() {
    int age=21;
    if(agecheck(age)){
        printf("you may sign up");
    }
    else{
        printf("you must be 18+ to sign up");
    }
    return 0;
}