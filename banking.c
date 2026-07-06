#include <stdio.h>

int main()
{
    float balance = 0, amount;
    int choice;

    printf("===== Banking System =====\n");

    do
    {
        printf("\n1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Reset Balance\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            printf("Enter deposit amount: ");
            scanf("%f", &amount);

            if (amount > 0)
            {
                balance += amount;
                printf("Amount Deposited Successfully!\n");
            }
            else
            {
                printf("Invalid Amount!\n");
            }
            break;

        case 2:
            printf("Enter withdrawal amount: ");
            scanf("%f", &amount);

            if (amount <= 0)
            {
                printf("Invalid Amount!\n");
            }
            else if (amount <= balance)
            {
                balance -= amount;
                printf("Withdrawal Successful!\n");
            }
            else
            {
                printf("Insufficient Balance!\n");
            }
            break;

        case 3:
            printf("Current Balance = %.2f\n", balance);
            break;

        case 4:
            balance = 0;
            printf("Balance Reset Successfully!\n");
            break;

               case 5:
            printf("Thank You for using Banking System!\n");
            break;

        default:
            printf("Invalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}