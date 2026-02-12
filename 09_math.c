#include <stdio.h>
#include <math.h>

int main() {
    int x=9;
    x=sqrt(x);
    //x=pow(x,4);
    //x=sin(x); 
    //x=cos(x);
    //x=tan(x);
    float y=3.14;
    //y=round(y);        it will round it off to the nearest int 
    //y=ceil(y);         it will round it off to the greater one
    float z=3.99;
    //z=floor(z);          round down 
    z=log(z);
    int a=-3;
    a=abs(a);            // print absolute value

    printf("%d\n",x);
    printf("%f\n",y);
    printf("%f\n",z);
    printf("%d\n",a);

    
    return 0;
}