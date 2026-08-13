#include <stdio.h>
int main(){
    
    char item[50]="";
    float price=0.0f;
    int qty;
    char currency='$';
    float total=0.0f;


    printf("What item would you like to buy");
    fgets(item, sizeof(item), stdin);

    printf("What is the price of each item?");
    scanf("%f", &price);

    printf("How many would you like");
    scanf("%d", &qty);

    total=price * qty;
    
    printf("Your total would be %.2f", total);

    return 0;






}