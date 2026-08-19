#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));
    int tries=0;
    int guess;
    int max=100;
    int min=70;

    int ans=(rand()%(max-min+1))+min;
    printf("!! Number Guessing Game !!\n");

    do{
        printf("Guess a number between 70 and 100\n");
        scanf("%d", &guess);
        tries++;
        
        if (guess<70 || guess>100){
            printf("Please enter a number between 70 and 100 \n");

        }

        else if (guess<ans){
            printf("Too low!! \n");
        }
        
        else if(guess>ans){
            printf("Too High!! \n");

        }

        else{
            printf("Correct answer!! \n");
        }
        
    }while (guess!=ans);
    printf("It took you %d tries to get to the answer 😂😂", tries);




    return 0;

}
