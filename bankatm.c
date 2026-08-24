#include <stdio.h>
struct Account
{
    int accountNumber;
    char name[50];
    float balance;
};
void checkBalance(struct Account *acc)
{
    printf("\nCurrent Balance: %.2f\n", acc->balance);
}
void deposit(struct Account *acc)
{
    float amount;
    printf("\nEnter amount to deposit: ");
    scanf("%f", &amount);
    if (amount <= 0)
    {
        printf("Invalid deposit amount.\n");
    }
    else
    {
        acc->balance += amount;
        printf("Amount deposited successfully.\n");
        printf("New Balance: %.2f\n", acc->balance);
    }
}
void withdraw(struct Account *acc)
{
    float amount;
    printf("\nEnter amount to withdraw: ");
    scanf("%f", &amount);
    if (amount <= 0)
    {
        printf("Invalid withdrawal amount.\n");
    }
    else if (amount > acc->balance)
    {
        printf("Insufficient balance.\n");
    }
    else
    {
        acc->balance -= amount;
        printf("Withdrawal successful.\n");
        printf("Remaining Balance: %.2f\n", acc->balance);
    }
}
void transfer(struct Account *acc)
{
    float amount;
    int receiver;
    printf("\nEnter receiver account number: ");
    scanf("%d", &receiver);
    printf("Enter amount to transfer: ");
    scanf("%f", &amount);
    if (amount <= 0)
    {
        printf("Invalid transfer amount.\n");
    }
    else if (amount > acc->balance)
    {
        printf("Insufficient balance.\n");
    }
    else
    {
        acc->balance -= amount;

        printf("Amount %.2f transferred successfully to account %d.\n",
               amount, receiver);

        printf("Remaining Balance: %.2f\n", acc->balance);
    }
}
void displayAccount(struct Account *acc)
{
    printf("\n===== ACCOUNT DETAILS =====\n");
    printf("Account Number : %d\n", acc->accountNumber);
    printf("Account Holder : %s\n", acc->name);
    printf("Balance        : %.2f\n", acc->balance);
}
int main()
{
    struct Account acc;
    int choice;
    printf("===== CREATE ACCOUNT =====\n");
    printf("Enter account number: ");
    scanf("%d", &acc.accountNumber);
    printf("Enter account holder name: ");
    scanf(" %[^\n]", acc.name);
    printf("Enter initial balance: ");
    scanf("%f", &acc.balance);
    if (acc.balance < 0)
    {
        printf("Invalid initial balance.\n");
        return 0;
    }
    do
    {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Transfer Money\n");
        printf("5. Display Account Details\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                checkBalance(&acc);
                break;
            case 2:
                deposit(&acc);
                break;
            case 3:
                withdraw(&acc);
                break;
            case 4:
                transfer(&acc);
                break;
            case 5:
                displayAccount(&acc);
                break;
            case 6:
                printf("\nThank you for using the ATM.\n");
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    } while (choice != 6);
    return 0;
}