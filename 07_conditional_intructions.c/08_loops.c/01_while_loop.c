#include <stdio.h>
#include <string.h>

int main() {
    
    // while loop = continue some code WHILE the condition remains true
    //              condition must be trye for us to enter while loop

    // int i=10;
    // while(i<5){
    //     printf("hello/n");
    //     i=i+1;
    // }
    // int j=100;
    // while(j<10){
    //     printf("the value of j is %d\n",j);
    //     j++;
    // }

    char name[50]="";

    printf("enter you name:");
    fgets(name, sizeof(name),stdin);
    name[strlen(name)-1]='\0';   //way to remove the new line character 

    while(strlen(name)==0){
        printf("pls enter ur name:");
        fgets(name, sizeof(name),stdin);
        name[strlen(name)-1]='\0';

    }
    printf("hello %s",name);
    
    return 0;
}

// while (condition)
// {
//     /* code */
// }
// i++ prints i first and then increments
// ++i prints increment first and then i 