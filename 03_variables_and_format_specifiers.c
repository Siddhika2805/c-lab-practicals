#include <stdio.h>

int main() {
    printf("hello world!\n");
    printf("%d\n",12);

    //  Format specifiers= special tokens that begin with a % symbol,
    //                      followed by a character that specifies the data type
    //                      and optional modifiers (width,precision, flags).
    //                      they contro how data is displayed or interpreted.
    

    int age=18;
    float gpa=10.0123;        // generally 6 to 7 points after decimal
    double pi=3.148213546;    // for more precision after decimal point
    char grade='A';           // for string character
    char name[]="siddhika";   // string (for array of characters)
    float temp= -10.1;
    
    printf("%d\n",age);        // %d,%f etc are called format specifiers  d for decimal for int
    printf("%f\n",gpa);        // f for float
    printf("%lf\n",pi);        // lf for long float or double
    printf("%.10lf\n",pi);     // .10 specifies the number of digits after decimal
    printf("%c\n",grade);      // c for character(char)
    printf("%s\n",name);       // s for string
    printf("the temp is %f^F\n",temp);

     
    int a1=1;
    int a2=10;
    int a3= 100;
    int a4= -100;

    int x=10, y=12;
    int p,q,r,s;
    p=q=r=30 , s=45;

    //width 

    printf("%3d\n",a1);      /* 3 between % and d specifies that output should contain 
                            3 occupied places so there are two spaces before 1*/
    printf("%3d\n",a2);
    printf("%3d\n\n",a3);

    printf("%-4d\n",a1);     // same as above but in opposite direction
    printf("%-4d\n",a2);
    printf("%-4d\n\n",a3);

    printf("%04d\n",a1);     // instead of blank spaces zero will appear
    printf("%04d\n",a2);
    printf("%04d\n\n",a3);

    printf("%+d\n",a1);      
    printf("%+d\n",a2);
    printf("%+d\n",a4);

    float f1=3.14345676;
    printf("%+7.2f",f1);     // 7 is width, .2f is precision ,  + or - is 0 or flag

    return 0;  
}