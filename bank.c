#include <stdio.h>

void checkbalance (float balance);
float deposit();
float withdraw(float balance);

int main(){
    int choice=0;
    float balance=0.0f;

    printf("Welcome to Bank !!");

    do{
        printf("\n Select an option: \n");
        printf("\n 1. Check Balance \n");
        printf("\n 2. Deposit Money \n");
        printf("\n 3. Withdraw Money \n");
        printf("\n 4. exit \n");
        printf("\n Enter your choice:  \n");
        scanf(" %d", &choice);

        switch(choice){
            case 1:
                checkbalance(balance);
                break;
            case 2:
                balance=balance+deposit();
                break;
            case 3:
                balance=balance-withdraw(balance);
                break;
            case 4:
                printf("\nYou have successfully exited the bank \n");
                break;

            default:
                printf("\n Invalid Choice! Please enter 1-4 \n");


        }
        

    }while (choice!=4);

    return 0;
}
void checkbalance (float balance){
    printf("\n Your current Balance is: %.2f \n", balance);
    
}
float deposit(){
    float amount=0.0f;
    printf("Enter the amount to deposit");
    scanf("%f", &amount);

    if (amount<0){
        printf("Invalid Amount \n");
        return 0.0f;

    }
    else{
        printf("Successfully Deposited %.2f\n", amount);
        return amount;


    }

    return 0.0f;

}
float withdraw(float balance){
    float withdraw;

    printf("Enter the amount of money you want to withdraw");
    scanf("%f", &withdraw);
    printf("Successfully Withdrew %.2f", withdraw);
    

     return 0.0f;

}
