#include<iostream>
using namespace std;
class  Shihab
{
    string name,address,hof ,mob_num,tel_num;
public:
    Shihab(string n,string add,string head,string mob,string tel);
    void display();
};
Shihab::Shihab(string n,string add,string head,string mob,string tel)
{
    name=n;
    address=add;
    hof=head;
    mob_num=mob;
    tel_num=tel;
}
void Shihab::display()
{
    cout<<"\n  Name : "<<name<<endl<<"  Address : "<<address<<endl<<"  Telephone Number : "<<tel_num<<endl<<"  Mobile Number : "<<mob_num<<endl<<"  Head of Family : "<<hof<<endl;
}
int main()
{
    Shihab s("Shihab","Gulshan","Father","01302236261","0569842");
    s.display();
    return 0;
}
