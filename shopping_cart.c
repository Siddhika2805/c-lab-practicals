#include <stdio.h>

int main() {
    char item[50]="";
    float price= 0.00f;
    int quantity=0;
    char currency='$';
    float total=0.0f;

    print("what item would you like:");
    fgets(item,sizeof(item),stdin);
    item[strlen(item)-1]='\0';

    printf("ehat is the price for each");
    scanf("%f",&price);

    printf("how many would you like");
    scanf("%d",&quantity);

    total=price * quantity;

    print("\nyou have bought %d %s\n",quantity,item);
    printf("%c%.2f",currency,total); 

    return 0;
    
}