#include<iostream>
using namespace std;
class car
{
private:
    string customer_name;
    string nid_num;
    string purchase_date;
    string engine_no;
    string registration_no;
public:
    car()
    {
        cin>>customer_name>>nid_num>>purchase_date>>engine_no>>registration_no;
    }
    friend void display_sold_cars(car car[],int size);
    void change_ownership(string new_owner_name,string new_nid_number)
    {
        customer_name=new_owner_name;
        nid_num=new_nid_number;
    }
};
void display_sold_cars(car car[],int size)
{
    cout<<endl<<"   List of sold cars : "<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<endl<<"   Customer name : "<<car[i].customer_name<<endl;
        cout<<"   NID number : "<<car[i].nid_num<<endl;
        cout<<"   Purchase date : "<<car[i].purchase_date<<endl;
        cout<<"   Engine No : "<<car[i].engine_no<<endl;
        cout<<"   Registration No : "<<car[i].registration_no<<endl;
    }

}
int main()
{
    const int Num_cars=50;
    cout<<endl<<"   Enter customer name : nid number : purchase date : Engine no : registration no : "<<endl;
    car cars[4];
    display_sold_cars(cars,4);
    return 0;
}
