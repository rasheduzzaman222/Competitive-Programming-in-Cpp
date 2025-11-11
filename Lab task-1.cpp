#include<iostream>
using namespace std;
class family
{
public:
    string Name_of_a_person, Address, Head_of_the_family;
    int Telephone_Number, Mobile_Number;
    family(string n, string add, int tn, int mn, string h)
    {
        Name_of_a_person=n;
        Address=add;
        Telephone_Number=tn;
        Mobile_Number=mn;
        Head_of_the_family=h;
    }
    void display()
    {
        cout<<"Name= "<<Name_of_a_person<<endl;
        cout<<"Address= "<<Address<<endl;
        cout<<"Telephone Number= "<<Telephone_Number<<endl;
        cout<<"Mobile Number= "<<Mobile_Number<<endl;
        cout<<"Head of the family= "<<Head_of_the_family<<endl;
    }
};

int main()
{
    family s1("Rashed", "Rangpur", 71522546, 01717556654, "Abdul Bari");
    s1.display();
    return 0;
}
