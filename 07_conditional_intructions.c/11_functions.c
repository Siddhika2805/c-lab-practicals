#include <stdio.h>
#include <string.h>


void happybirthday(char name[],int age){
    printf("\nhappy birthday to you!");
    printf("\nhappy birthday to you!");
    printf("\nhappy birthday dear %s!",name);
    printf("\nhappy birthday to you!");
    printf("\nyou are %d years old !\n",age);
}

int main() {
    
    //function= a reusable section of code that can be invoked "called"
    //          arguments can be sent to a function so that it can use them
    
    
    // char name[]="Siddhika";
    // int age=17;
    // happybirthday(name,age);

    char name[50]="";
    int age=0;
    printf("enter your name:");
    fgets(name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';
    printf("enter your age:");
    scanf("%d",&age);

    happybirthday(name,age);

    return 0;
}