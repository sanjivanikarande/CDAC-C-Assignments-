/* Q2. Create a c++ program for a simple banking system. You need to implement a class called 
    1.Bank account with a following data members.
    2.AccountNumber(int): The account number of the bank account.
    3.AccountHolderName(string): The name of the account holder.
    4.Balance (double): The current balance in the account. 
The BankAccount class should have the following member functions:
    1. Getter and Setter Methods:
    2. Deposit method: A method that allows the user to deposit money into the account.
       It should take an amount as a parameter and update the balance accordingly.
    3. withdraw method: A method that allows the user to withdrowl money from the account. 
       It should take an amount as a parameter and update the balance. Make sure to check if there is sufficient
       balance before allowing the withdrawal.
    4. displayAccountDetails method: A method that displays the account details 
       (account number, account holder name, and balance).
    Now, create a menu-driven program in the `main` function that allows the user to perform the following operations:
1. Deposit money into an existing account.
2. Withdraw money from an existing account.
3. Display the account details.
4. Exit the program.
*/

#include<iostream>
#include<string>
#include<vector>
using namespace std;

class BankAccount{
    private:
        int AccountNumber;
        string AccountHolderName;
        double Balance;
    
    public:
        // Constructor
    BankAccount(int accNo, string name, double initialBalance){
        AccountNumber = accNo;
        AccountHolderName = name;
        Balance = initialBalance;
    }
       //Getter and Setter Method
    int getAccountNumber(){ return AccountNumber; }
    string getAccountHolderName(){ return AccountHolderName; }
    void setAccountHolderName(string name) { AccountHolderName = name; }

    double getBalance() { return Balance; }

    // Deposit method
    void deposit(double amount){
        if (amount > 0){
            Balance += amount;
            cout << "Amount Rs." << amount << "deposited successfully!" <<endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    //Without method
    void withdrow(double amount){
        if (amount > Balance){
           cout << "Insufficient balance! Transaction failed." <<endl;
        } else if (amount <=0){
            cout << "Invalid withdrowal amount!" <<endl;
        } else {
            Balance -= amount;
            cout << "Amount Rs." << amount << "withdrow successfully!" <<endl;
        }
    }

    // Display Account Details
    void displayAccountDetails(){
        cout << "\n Account Details" << endl;
        cout << "Account Number: " << AccountNumber << endl;
        cout << "Account Holder: " << AccountHolderName << endl;
        cout << "Current Balance: Rs." << Balance << endl;
        cout << "---------------------" << endl;
    }
};

int main(){
    int accNo;
    string name;
    double initialBalance;

    //Creating an account (Initial Setup)
    cout << "Welcome to the Simple Banking System" <<endl;
    cout << "Enter Account Number: ";
    cin >> accNo;

    cin.ignore();

    cout << "Enter Account Holder Name: ";

    getline(cin, name);

    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    //Creating object
    BankAccount myAccount(accNo, name, initialBalance);

    int choice;
    double amount;

    do{
        // Menu-Driven interface
        cout << "\n BANKING MENU" << endl;
        cout << "1. Deposit Money" <<endl;
        cout << "2. Withdrow Money" <<endl;
        cout << "3. Display Account Details" <<endl;
        cout << "4. Exit" << endl;
        cout << "Enter your Choice: ";
        cin >> choice;

        switch (choice){
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                myAccount.deposit(amount);
                break;
            case 2:
                cout << "Enter amount to withdrow: ";
                cin >> amount;
                myAccount.withdrow(amount);
                break;
            case 3:
                myAccount.displayAccountDetails();
                break;
            case 4:
                cout << "Thank you for using out Banking System!" <<endl;
                break;
            default:
                cout << "Invalid choice! Please try again." <<endl;
                break;
            }
    }while (choice != 4);

    return 0;
}
