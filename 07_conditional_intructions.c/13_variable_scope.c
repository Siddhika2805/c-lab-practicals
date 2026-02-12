#include <stdio.h>

int result=0;   //GLOBAL SCOPE : hard to debug

int add(int x,int y){
    result= x+y;
    return result;
}

int main() {
    // variable scope = refers to where a variable is recognised and aaccessible.
    //                   variables can share the same name 
    //                  if thery are in different scopes {}

    int x=5;  // LOCAL
    int y=8;
    result =add(x,y);
    printf("%d",result);

                        
    return 0;
}