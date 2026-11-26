#include <stdio.h>
#include <string.h>

#define MAX_TRANSACTIONS 100

// Structure to store each transaction
struct Transaction {
    char date[15];
    char category[30];
    char description[100];
    float amount;
};

// Global variables
struct Transaction transactions[MAX_TRANSACTIONS];
int transactionCount = 0;
float monthlyIncome = 0;
float savingGoal = 0;

// Add a new expense
void addExpense() {
    if (transactionCount >= MAX_TRANSACTIONS) {
        printf("\nTransaction limit reached!\n");
        return;
    }

    printf("\nEnter Date (DD/MM/YYYY): ");
    scanf("%s", transactions[transactionCount].date);

    printf("Enter Category: ");
    scanf(" %[^\n]", transactions[transactionCount].category);

    printf("Enter Description: ");
    scanf(" %[^\n]", transactions[transactionCount].description);

    printf("Enter Amount: ");
    scanf("%f", &transactions[transactionCount].amount);

    transactionCount++;

    printf("\nExpense added successfully!\n");
}

// Display transaction history
void viewTransactions() {
    printf("\n----- TRANSACTION HISTORY -----\n");

    if (transactionCount == 0) {
        printf("No transactions available.\n");
        return;
    }

    for (int i = 0; i < transactionCount; i++) {
        printf("\nTransaction %d\n", i + 1);
        printf("Date        : %s\n", transactions[i].date);
        printf("Category    : %s\n", transactions[i].category);
        printf("Description : %s\n", transactions[i].description);
        printf("Amount      : Rs. %.2f\n",
               transactions[i].amount);
    }
}

// Calculate total expenses
float calculateTotalExpense() {
    float total = 0;

    for (int i = 0; i < transactionCount; i++) {
        total += transactions[i].amount;
    }

    return total;
}

// Display financial summary
void showSummary() {
    float expenses = calculateTotalExpense();
    float remaining = monthlyIncome - expenses;

    printf("\n----- MONTHLY SUMMARY -----\n");
    printf("Monthly Income : Rs. %.2f\n", monthlyIncome);
    printf("Total Expenses : Rs. %.2f\n", expenses);
    printf("Remaining      : Rs. %.2f\n", remaining);
    printf("Saving Goal    : Rs. %.2f\n", savingGoal);

    if (remaining >= savingGoal)
        printf("Status: Saving goal is achievable!\n");
    else
        printf("Status: Reduce expenses to reach your goal.\n");
}

// Main program
int main() {
    int choice;

    printf("=================================\n");
    printf("       GULLAK EXPENSE TRACKER\n");
    printf("=================================\n");

    printf("Enter your monthly income: Rs. ");
    scanf("%f", &monthlyIncome);

    printf("Enter your monthly saving goal: Rs. ");
    scanf("%f", &savingGoal);

    do {
        printf("\n----- MAIN MENU -----\n");
        printf("1. Add Expense\n");
        printf("2. View Transactions\n");
        printf("3. View Monthly Summary\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addExpense();
                break;

            case 2:
                viewTransactions();
                break;

            case 3:
                showSummary();
                break;

            case 4:
                printf("\nThank you for using GULLAK!\n");
                break;

            default:
                printf("\nInvalid choice. Try again.\n");
        }

    } while (choice != 4);

    return 0;
}