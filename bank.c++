#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

struct bank
{
    string name;
    int account_number;
    double balance;
};

vector<bank> accounts;

void create_account()
{
    bank b;
    cout << "Enter account holder's name: ";
    cin >> b.name;
    cout << "Enter account number: ";
    cin >> b.account_number;
    cout << "Enter initial balance: ";
    cin >> b.balance;

    accounts.push_back(b);
    cout << "Account created successfully!" << endl;
}

void view_accounts()
{
    cout << left << setw(20) << "Name" << setw(20) << "Account Number" << setw(20) << "Balance" << endl;
    for (const auto& account : accounts)
    {
        cout << left << setw(20) << account.name << setw(20) << account.account_number << setw(20) << account.balance << endl;
    }
}

void search_account()
{
    int account_number;
    cout << "Enter account number to search: ";
    cin >> account_number;

    for (int i = 0; i < accounts.size(); i++)
    {
        if (accounts[i].account_number == account_number)
        {
            cout << "Account found!" << endl;
            cout << "Name: " << accounts[i].name << endl;
            cout << "Balance: " << accounts[i].balance << endl;
            return;
        }
    }
    cout << "Account not found!" << endl;
}

void withdraw()
{
    int account_number;
    double amount;
    cout << "Enter account number: ";
    cin >> account_number;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    for (int i = 0; i < accounts.size(); i++)
    {
        if (accounts[i].account_number == account_number)
        {
            if (accounts[i].balance >= amount)
            {
                accounts[i].balance -= amount;
                cout << "Withdrawal successful! New balance: " << accounts[i].balance << endl;
            }
            else
            {
                cout << "Insufficient balance!" << endl;
            }
            return;
        }
    }
    cout << "Account not found!" << endl;
}

void deposit()
{
    int account_number;
    double amount;
    cout << "Enter account number: ";
    cin >> account_number;
    cout << "Enter amount to deposit: ";
    cin >> amount;

    for (int i = 0; i < accounts.size(); i++)
    {
        if (accounts[i].account_number == account_number)
        {
            accounts[i].balance += amount;
            cout << "Deposit successful! New balance: " << accounts[i].balance << endl;
            return;
        }
    }
    cout << "Account not found!" << endl;
}

int main(){
    
    int choice;

    while (true)
    {
     cout<<"enter your choice: \n";

    cout<<"1.create account\n";
    cout<<"2.view accounts\n";
    cout<<"3.search account\n";
    cout<<"4.withdraw\n";
    cout<<"5.deposit\n";

    cin>>choice;

    if (choice==1)
    {
        create_account();
    }
    else if (choice==2)
    {
        view_accounts();
    }
    else if (choice==3)
    {
        search_account();
    }
    else if (choice==4)
    {
        withdraw();
    }
    else if (choice==5)
    {
        deposit();
    
    }
}
}