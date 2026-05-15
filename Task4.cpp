// TASK#04 Banking System
#include <iostream>
using namespace std;

class Bank
{
    string name;
    int accNo;
    float balance;

public:
    void create()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter account number: ";
        cin >> accNo;

        cout << "Enter balance: ";
        cin >> balance;
    }

    void deposit()
    {
        float amount;

        cout << "Enter amount to deposit: ";
        cin >> amount;

        balance = balance + amount;

        cout << "Amount Deposited" << endl;
    }

    void withdraw()
    {
        float amount;

        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount > balance)
        {
            cout << "Insufficient Balance" << endl;
        }

        else
        {
            balance = balance - amount;

            cout << "Withdrawal Successful" << endl;
        }
    }

    void show()
    {
        cout << "\nAccount Details" << endl;

        cout << "Name: " << name << endl;
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    Bank b;

    b.create();

    int choice;

    do
    {
        cout << "\n1 Deposit" << endl;
        cout << "2 Withdraw" << endl;
        cout << "3 Show Account" << endl;
        cout << "4 Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            b.deposit();
        }

        else if (choice == 2)
        {
            b.withdraw();
        }

        else if (choice == 3)
        {
            b.show();
        }

    } while (choice != 4);

    return 0;
}