#include <stdio.h>

int main() {
     //char fruits[][10]={"apple","banana","coconut"};
     char fruits[][10]={"apple",
                         "banana",
                         "coconut"};

     int size=sizeof(fruits)/sizeof(fruits[0]);
     
     fruits[0][0]='e';    //when you want to swap or replace any alphabet with another
     fruits[0][4]='A';
     for (int i=0;i<size;i++){
        printf("%s\n",fruits[i]);
     }

     //PRACTICE
     char names[4][25]={0};
     int rows=sizeof(names)/sizeof(names[0]);

     for (int i=0;i<rows;i++){
        printf("enter a name:");
        fgets(names[i],sizeof(names[i]),stdin);
        names[i][strlen(names[i])-1]='\0';

     }
     for (int i=0;i < rows;i++){
        printf("%s\n",names[i]);
     }



    return 0;
}