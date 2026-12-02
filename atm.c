#include<stdio.h>

int main(){
    int choice,pin;
    float balance = 5000, amount;
    
    printf("===== ATM Stimulator =====\n");
    printf("Enter PIN:");
    scanf("%d" ,&pin);

    if(pin == 2254){
        printf("\nLogin Succcessful!\n");

    while(1) 
    {
        printf("\n1. Check Balance");
        printf("\n2. Deposit");
        printf("\n3. Withdrawal");
        printf("\n4. Exit");
        printf("\nEnter choice:");
        scanf("%d", &choice);

        if (choice == 1)
            printf("Balance = Rs.%f\n" ,balance);
        
        else if (choice == 2){
            printf("Enter amount:");
            scanf("%f", &amount);
            balance += amount;
            printf("Deposit Successful!\n");
        }
        else if (choice == 3){
            printf("Enter amount:");
            scanf("%f" ,&amount);

            if(amount <= balance && amount > 0){
                balance -= amount;
                printf("Withrawal Successful!");

            }
            else
                printf("Insufficent Balance!\n");

        }
            else if (choice == 4)
            break;
        
            else
            printf("Invalid choice!\n");

        }
        printf("Thank You!\n");
    }
    printf("Incorrect PIN! Access Denied.\n");
        return 0;


}