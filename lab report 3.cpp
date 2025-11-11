#include<iostream>
using namespace std;
class rectangle
{
    float length,breadth;
public:
    rectangle()
    {
        length=0;
        breadth=0;
    }
    rectangle(float x,float y)
    {
        length=x;
        breadth=y;
    }
    rectangle(const rectangle &p)
    {
        length=p.length;
        breadth=p.breadth;
    }
    float area()
    {
        return length*breadth;
    }
    void display()

    {
        cout<<endl<<"  Area of rectangle : "<<area()<<endl;
    }
};
int main()
{
    rectangle obj1,obj2(25,2);
    obj1.display();
    obj2.display();
    rectangle obj3=obj2;
    obj3.display();
    return 0;
}
