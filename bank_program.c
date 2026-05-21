#include <stdio.h>
#include <stdbool.h>

void ShowBalance(float balance) ;
float Deposit() ;
float Withdraw(float balance) ;

int main(){
    printf("*** Bank Program ***\n") ;
    bool is_running = true ;
    float balance = 0 ;

    while(is_running){ 
        int choice = 0 ;
        printf("-------------------\n");
        printf("1 - Show balance \n") ;
        printf("2 - Make a deposit \n") ;
        printf("3 - Withdraw \n") ;
        printf("4 - quit \n") ;
        printf("-------------------\n");
        printf("Enter a choice :") ;
        scanf("%d" , &choice) ;
        switch(choice){
            case 1 :
                ShowBalance(balance) ;
                break;
            case 2 :
                balance += Deposit();
                break;
            case 3 :
                balance -= Withdraw(balance) ;
                break;
            case 4 :
                is_running = false ;
                break;
            default : 
                printf("Invalid input ❌\n") ;
        }
    }
    return 0 ;
}

void ShowBalance(float balance){
    printf("\n*******************************\n") ;
    printf("Your current balance is : $%.2f\n" , balance);
    printf("*******************************\n\n") ;
}

float Deposit(){
    float amount = 0.0f ;
    char term = '\0' ;
    while(true){
        
        printf("Enter the amount :") ;

        if(scanf("%f%c", &amount ,&term) != 2 || term != '\n' ){
            printf("Invalid input, please enter a number ❌\n") ;
            while(getchar() != '\n') ;
        }
        else {
            if(amount < 1 ){
                printf("Please enter an amount greater than or equal 1 ❌\n") ;
            }
            else {
                printf("You successfully DEPOSIT an amount of :$%.2f ✅\n",amount);
                return amount ;
            }
        }
    }
}

float Withdraw(float balance){
    float amount = 0.0f ;
    char term = '\0' ;
    while(true){
        printf("Enter the amount :") ;
        
        if(scanf("%f%c", &amount ,&term) != 2 || term != '\n' ){
            printf("Invalid input, please enter a number ❌\n") ;
            while(getchar() != '\n') ;
        }
        else {
            if (balance < amount ){
                printf("You don't have this amount ❌\n") ;
            }
            else if(amount < 1 ){
                printf("Please enter an amount greater than or equal 1 ❌\n") ;
            }
            else {
                printf("You successfully WITHDRAW an amount of :$%.2f ✅\n",amount);
                return amount ;
            }
        }
    }
}