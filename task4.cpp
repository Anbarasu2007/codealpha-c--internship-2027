#include <iostream>
#include <string>
using namespace std;
class Customer
{
public:
    int customerId;
    string name;
    void createCustomer()
    {
        cout << "\nEnter Customer ID: ";
        cin >> customerId;
        cout << "Enter Customer Name: ";
        cin >> name;
    }
    void displayCustomer()
    {
        cout << "\nCustomer ID: " << customerId;
        cout << "\nCustomer Name: " << name;
    }
};
class Transaction
{
public:
    string type;
    double amount;
    void displayTransaction()
    {
        cout << type << " : Rs. " << amount << endl;
    }
};
class Account
{
public:
    int accountNumber;
    double balance;
    Transaction history[100];
    int count = 0;
    void createAccount()
    {
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }
    void deposit()
    {
        double amount;
        cout << "\nEnter Deposit Amount: ";
        cin >> amount;
        if (amount > 0)
        {
            balance += amount;
            history[count].type = "Deposit";
            history[count].amount = amount;
            count++;
            cout << "Amount Deposited Successfully!";
        }
        else
        {
            cout << "Invalid Amount!";
        }
    }
    void withdraw()
    {
        double amount;
        cout << "\nEnter Withdrawal Amount: ";
        cin >> amount;
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            history[count].type = "Withdrawal";
            history[count].amount = amount;
            count++;
            cout << "Amount Withdrawn Successfully!";
        }
        else
        {
            cout << "Insufficient Balance or Invalid Amount!";
        }
    }
    void transfer(Account &receiver)
    {
        double amount;
        cout << "\nEnter Transfer Amount: ";
        cin >> amount;
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            receiver.balance += amount;
            history[count].type = "Transfer Sent";
            history[count].amount = amount;
            count++;
            receiver.history[receiver.count].type = "Transfer Received";
            receiver.history[receiver.count].amount = amount;
            receiver.count++;
            cout << "Money Transferred Successfully!";
        }
        else
        {
            cout << "Insufficient Balance or Invalid Amount!";
        }
    }
    void displayAccount()
    {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nAvailable Balance: Rs. " << balance;
    }
    void displayHistory()
    {
        cout << "\n--- Transaction History ---\n";
        if (count == 0)
        {
            cout << "No Transactions Found.\n";
        }
        for (int i = 0; i < count; i++)
        {
            history[i].displayTransaction();
        }
    }
};

int main()
{
    Customer customer1;
    Account account1, account2;
    int choice;
    cout << "================================\n";
    cout << "       BANKING SYSTEM\n";
    cout << "================================\n";
    cout << "\nCreate Customer Details";
    customer1.createCustomer();
    cout << "\nCreate First Account";
    account1.createAccount();
    cout << "\nCreate Second Account";
    account2.createAccount();
    do
    {
        cout << "\n\n========== BANK MENU ==========\n";
        cout << "1. View Customer Details\n";
        cout << "2. View Account Details\n";
        cout << "3. Deposit Money\n";
        cout << "4. Withdraw Money\n";
        cout << "5. Transfer Money\n";
        cout << "6. View Transaction History\n";
        cout << "7. Exit\n";
        cout << "\nEnter Your Choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            customer1.displayCustomer();
            break;
        case 2:
            cout << "\nFirst Account:";
            account1.displayAccount();
            cout << "\n\nSecond Account:";
            account2.displayAccount();
            break;
        case 3:
            int acc1;
            cout << "\nSelect Account (1 or 2): ";
            cin >> acc1;
            if (acc1 == 1)
                account1.deposit();
            else if (acc1 == 2)
                account2.deposit();
            else
                cout << "Invalid Account!";
            break;
        case 4:
            int acc2;
            cout << "\nSelect Account (1 or 2): ";
            cin >> acc2;
            if (acc2 == 1)
                account1.withdraw();
            else if (acc2 == 2)
                account2.withdraw();
            else
                cout << "Invalid Account!";
            break;
        case 5:
            int sender;
            cout << "\nSelect Sender Account (1 or 2): ";
            cin >> sender;
            if (sender == 1)
                account1.transfer(account2);
            else if (sender == 2)
                account2.transfer(account1);
            else
                cout << "Invalid Account!";
            break;
        case 6:
            int acc3;
            cout << "\nSelect Account (1 or 2): ";
            cin >> acc3;
            if (acc3 == 1)
                account1.displayHistory();
            else if (acc3 == 2)
                account2.displayHistory();
            else
                cout << "Invalid Account!";
            break;
        case 7:
            cout << "\nThank You for Using Banking System!";
            break;
        default:
            cout << "\nInvalid Choice! Please Try Again.";
        }
    } while (choice != 7);
    return 0;
}