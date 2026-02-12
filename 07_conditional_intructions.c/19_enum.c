#include <stdio.h>

enum day{
    sunday , monday, tuesday, wednesday, thursday, friday, saturday 
};

int main() {
    // enum= a user defined data type that consists of
    //       a set of named integer constants.
    //       benefit: replaces numbers with readable names

    enum day today=sunday;
     
    printf("%d\n",today);

    if(today==sunday || today==saturday){
        printf("it is weekend");
    }
    else{
        printf("it is weekday");
    }

    return 0;
}