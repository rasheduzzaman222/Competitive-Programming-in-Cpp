#include<iostream>
using namespace std;
class  citizenid
{
public:
    int id;
    void getid()
    {
        id=235781;
    }
};
class citizenage:private citizenid
{
private:
    int age;
public:
    void getage()
    {
        getid();
        age=30;
    }
    void display()
    {
        cout<<endl<<"  Id of the citizen : "<<id<<endl;
        cout<<"  Age of the citizen : "<<age<<endl;
    }
};
int main()
{
    citizenage obj;
    obj.getage();
    obj.display();
    return 0;
}
