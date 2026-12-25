#include <iostream>

using std::cout;
using std::cin;

void showBalace(double balance); // show balance function declaration (the void operator means that the function does not return any value to the main function)
double deposit(); // show deposit function declaration (the double operator means that the function will return a double value to the main function) (also it has no parameters because it is not taking any argument or input from the main function rather it is taking input from the user inside the function itself and returning the value to the main function)
double withdraw(double balance); // show withdraw function declaration (the double operator means that the function will return a double value to the main function and it takes a double parameter balance to check if the withdrawal amount is greater than the current balance)

int main(){

    int choice;
    double balance = 0;

    do{
        cout << "****** Welcome to the C++ ATM Machine ******\n"; // welcome message
        cout << "1. Show Balance\n"; // choice 1 will show the balance
        cout << "2. Deposit\n"; // choice 2 will deposit money
        cout << "3. Withdraw\n"; // choice 3 will withdraw money
        cout << "4. Exit\n"; // choice 4 will exit the program
        cout << "Enter your choice: "; // input choice from user
        cin >> choice; // assign the input to choice variable
        cout << "*******************************************\n"; // display a line of asterisks for better readability

        switch(choice){
            case 1:
                showBalace(balance); // case 1 will call the showBalance function to display the balance
                break;
            case 2:
                balance += deposit(); // case 2 will call the deposit function to add money to the balance
                break;
            case 3:
                balance = withdraw(balance); // case 3 will call the withdraw function to subtract money from the balance
                break;
            case 4:
                cout << "Exiting the program.\n"; // case 4 will exit the program
                break;
            default:
                cout << "Invalid choice. Please try again.\n"; // default case will handle invalid input and prompt the user to try again
        }

    }while(choice != 4);
    return 0; // return 0 to indicate successful execution of the program
}

void showBalace(double balance){
    cout << "Your balance is: $" << balance << "\n"; // display the current balance
}
double deposit(){
    double amount;
    cout << "Enter the amount to deposit: $"; // prompt user to enter deposit amount
    cin >> amount; // assign the input to amount variable

    if (amount <= 0){ // check if the deposit amount is zero or negative
        cout << "Invalid deposit amount. Transaction canceled.\n"; // display invalid deposit message
        return 0; // return 0 to indicate no change in balance
    } else {
        cout << "Deposit successful.\n"; // display deposit confirmation
        return amount; // return the deposit amount to be added to balance in the main function
    }
}
double withdraw(double balance){
    double amount;
    cout << "Enter the amount to withdraw: $"; // prompt user to enter withdrawal amount
    cin >> amount; // assign the input to amount variable

    if(amount <= 0){ // check if the withdrawal amount is zero or negative
        cout << "Invalid withdrawal amount. Transaction canceled.\n"; // display invalid withdrawal message
        return balance; // return the current balance without any changes
    } else if(amount > balance){ // check if the withdrawal amount is greater than the current balance
        cout << "Insufficient funds. Transaction canceled.\n"; // display insufficient funds message
        return balance; // return the current balance without any changes
    } else {
        balance -= amount; // subtract the withdrawal amount from the current balance
        cout << "Withdrawal successful. New balance: $" << balance << "\n"; // display new balance after withdrawal
        return balance; // return the updated balance to the main function
    }
}
