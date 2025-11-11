#include<iostream>
using namespace std;
class Rectangle
{
private:
    int length, breadth;
public:
    Rectangle()
    {
        length=0;
        breadth=0;
    }
    Rectangle ( int a, int b)
    {
        length=a;
        breadth=b;
    }
    Rectangle( int l)
    {
        length=l;
        breadth=l;
    }
    int area()
    {
        int Q;
        Q=length*breadth;
        return Q;

    }

    void display()
    {
        cout<<"The area of the Rectangle= "<<area()<<endl;
    }
};

int main()
{
    Rectangle y1, y2(21, 14), y3(23, 15);
    y1.display();
    cout<<"\n";
    y2.display();
    cout<<"\n";
    y3.display();
    return 0;
}
