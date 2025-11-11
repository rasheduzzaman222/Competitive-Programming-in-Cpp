#include<iostream>
#include<string>
using namespace std;

class bank
{
public:
    string name;
    string account_number;
    double balance;
    bank(string n,string acc_n,double b)
    {
        name=n;
        account_number=acc_n;
        balance=b;
    }
    void getbalance(double i)
    {
        balance=balance+balance*(i/100);
    }
    void transfer(bank &obj,double b)
    {
        if(b>balance)
        {
            cout<<"Insufficient Balance."<<endl;
            return ;
        }
        balance=balance-b;
        obj.balance=obj.balance+b;
        cout<<"Transfer successful."<<endl;
        return ;
    }
    void display()
    {
        cout<<"Account Holder :"<<name<<"\nAccount Number :"<<account_number<<"\nBalance :"<<balance<<endl<<endl;;
    }
};

int main()
{
    bank BankA("Md Rasheduzzaman Rashed","JOB222",708048);
    bank BankB("Md Rasheduzzaman Rashed","SAV219",405052);
    BankB.getbalance(5);
    cout<<"Before Proposal :"<<endl<<endl;
    BankA.display();
    BankB.display();
    cout<<"After Proposal :"<<endl<<endl;
    bank BankA_S("Md Rasheduzzaman Rashed","SAV247",0);
    BankB.transfer(BankA_S,BankB.balance);
    BankA_S.getbalance(7);
    BankA.display();
    BankA_S.display();

}
