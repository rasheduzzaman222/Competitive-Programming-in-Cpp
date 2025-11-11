#include <iostream>
#include <string>

using namespace std;

class Account
{
protected:
    string name;
    int acc_no;
    string acc_type;
    float balance;

public:
    Account(string name, int acc_no, string acc_type, float balance = 0)
        : name(name), acc_no(acc_no), acc_type(acc_type), balance(balance) {}

    void deposit(float amount)
    {
        balance += amount;
        cout << "Amount " << amount << " deposited successfully. Current balance: " << balance << endl;
    }

    void display_balance()
    {
        cout << "Current balance: " << balance << endl;
    }

    virtual void compute_interest() {}

    void withdraw(float amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient balance." << endl;
        }
       else
        {
            balance -= amount;
            cout << "Amount " << amount << " withdrawn successfully. Current balance: " << balance << endl;
        }
    }

    virtual void check_minimum_balance() {}
};

class SavingsAccount : public Account
{
public:
    SavingsAccount(string name, int acc_no, float balance = 0)
        : Account(name, acc_no, "Savings", balance) {}

    void compute_interest(float rate = 5)
    {
        float interest = balance * rate / 100;
        balance += interest;
        cout << "Interest of " << interest << " credited. Current balance: " << balance << endl;
    }

    void withdraw(float amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient balance." << endl;
        }
        else
        {
            balance -= amount;
            cout << "Amount " << amount << " withdrawn successfully. Current balance: " << balance << endl;
        }
    }

    void check_minimum_balance() {}
};

class CurrentAccount : public Account
{
private:
    float min_balance;

public:
    CurrentAccount(string name, int acc_no, float balance = 0, float min_balance = 500)
        : Account(name, acc_no, "Current", balance), min_balance(min_balance) {}

    void compute_interest() {}

    void withdraw(float amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient balance." << endl;
        } else
        {
            balance -= amount;
            cout << "Amount " << amount << " withdrawn successfully. Current balance: " << balance << endl;
        }
    }

    void check_minimum_balance(float penalty = 50)
    {
        if (balance < min_balance)
        {
            balance -= penalty;
            cout << "Minimum balance not maintained. Penalty of " << penalty << " imposed. Current balance: " << balance << endl;
        }
    }
};

int main()
{
    SavingsAccount sav("Rashed", 12345, 5000);
    sav.display_balance();
    sav.compute_interest();
    sav.withdraw(2000);
    CurrentAccount cur("Rashed", 67890, 4000);
    cur.display_balance();
    cur.withdraw(5000);
    cur.check_minimum_balance();

    return 0;
}

