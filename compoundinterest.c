#include <stdio.h>
#include <math.h>
int main(){

    double principal=0.0;
    double rate=0.0;
    int years=0;
    int timescompounded=0;
    double total=0.0;

    printf("Compound Interest Calculator \n");

    printf("Enter the Principal(P): ");
    scanf("%lf", &principal);

    printf("Enter the interest rate % (r): ");
    scanf("%lf", &rate);
    rate=rate/100;

    printf("Enter the number of years(t): ");
    scanf("%d", &years);

    printf("Enter the number of times compounded: ");
    scanf("%d", &timescompounded);

    total=principal*pow(1+rate/timescompounded,timescompounded*years);
    
    printf("The total amount is: %0.2lf", total);
    
    return 0;




}