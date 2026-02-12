#include <stdio.h>

int main() {
    
    int choice=0;
    float pounds=0.0f;
    float kilograms=0.0f;

    printf("Weight convertor program\n");
    printf("1.kilograms to pounds\n");
    printf("2.pounds to kilograms\n");
    printf("enter your choice(1 or 2):");
    scanf("%d",&choice);

    if(choice==1){
        printf("enter the weight in kilogram:");
        scanf("%f",&kilograms);
        pounds=kilograms*2.234;
        printf("%.2f kg is equals to %.2f pounds\n",kilograms,pounds);
    }
    else if(choice==2){
         printf("enter the weight in pounds:");
        scanf("%f",&pounds);
        kilograms=pounds / 2.234;
        printf("%.2f pounds is equals to %.2f kilograms\n",pounds,kilograms);
    }
    else{
        printf("your input is invalid\n");
    }
    return 0;
}