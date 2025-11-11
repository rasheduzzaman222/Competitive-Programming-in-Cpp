#include<iostream>
using namespace std ;
class add
{
    int x,y;;
public:
    add(int m,int b);
    add(add &newobj);
    void display();
};
add::add(int m, int n)
{
    x=m;
    y=n;
}
add::add(add &newobj)
{
    x=newobj.x;
    y=newobj.y;
}
void add::display()
{
    cout<<x<<endl<<y<<endl;
}
int main()
{
    add p1(20,50);
    p1.display();
    add p2=p1;
    p2.display();
    return 0;
}
