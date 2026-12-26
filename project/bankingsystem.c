#include <stdio.h>
void viewBalance(double balance) {
    printf("Your current Balance is $%.2f\n", balance);
    printf("\n");
}
void deposit(double *balance) {

    double deposit;
    printf("deposit fund : \n");
    printf("\n");

    scanf("%lf", &deposit);
    if (deposit > 0) {
        *balance += deposit;
        printf("Your deposited funds is $%.2lf and your new balance is $%.2f\n",
               deposit, *balance);
        printf("\n");

    } else {

        printf("Invalid fund || try again\n");
    }
}

void withdraw(double *balance) {

    double withdraw;
    printf("Withdraw Fund: \n");
    printf("\n");
    scanf("%lf", &withdraw);
    if (withdraw > *balance) {
        printf("Withdraw is not possible || your current balance i $%.2lf\n",
               *balance);
        printf("/n");

    } else if (withdraw > 0) {
        *balance -= withdraw;
        printf("You have withdraw $%.2lf . your new balance is $%2lf", withdraw,
               *balance);
        printf("\n");

    } else
        printf("Invalid fund \n");
    printf("\n");
}
int main() {

    double balance = 0.00;
    unsigned short choice;
    do {

        printf("Welcome to the banking system \n");
        printf("1. check Balance\n");
        printf("2. Deposite Balance\n");
        printf("3. Withdraw Balance\n");
        printf("4. Exit\n");
        scanf("%hu", &choice);

        switch (choice) {

        case 1: {
            viewBalance(balance);
            break;
        }

        case 2: {

            deposit(&balance);
            break;
        }

        case 3: {

            withdraw(&balance);

            break;
        }
        case 4: {
            printf("Thank you for using the banking system\n");
            break;
        }
        default: {

            printf("Invalid choice !! - try again\n");
        }
        }

    } while (choice != 4);
    return 0;
}
