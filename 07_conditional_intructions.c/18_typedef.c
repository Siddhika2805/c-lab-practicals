#include <stdio.h>

typedef char String[50];

int main() {
    //typedef= reserved keyword that gives an existing datatype a "nickname"
    //         helps simplify complex types and improves code readability

    // typedef existing_type new_name;

    String name="siddhika";
    printf("%s",name);

    return 0;
}