#include <stdio.h>

int main() {
    
    int a;
    scanf("%d",&a);           //scanf for taking input, & is for addressof meaning store input in the variable 'a'
    printf("the value of a is %d\n",a);
    
    int age;
    printf("enter your age:");
    scanf("%d\n",&age);

    char name[30];
    printf("enter your name:");
    scanf("%s\n",&name);         // scanf stops reading after encountering white spaces
    fgets(name,30,stdin);       //fgets means file get string, instead of manually entering size we can use function sizeof(name)
   
     
   
    return 0;
}