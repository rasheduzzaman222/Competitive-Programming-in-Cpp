#include<iostream>
using namespace std;
class add
{
private:
     int x, y;

    public:
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
        add(int m, int n)
        {
            x=m;
            y=n;
        }
        add(add & new_obj)
        {
            x=new_obj.x;
            y=new_obj.y;
        }

};

int main()
{
    add t1(50, 60);
    add t2(t1);
    cout<<"t1"<<endl;
    t1.display();
    cout<<"t2"<<endl;
    t2.display();
    return 0;
}
