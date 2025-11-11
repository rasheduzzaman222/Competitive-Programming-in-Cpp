#include<iostream>
using namespace std;
class getdata
{
   private:
       int a;
   protected:
       int b;
   public:
       void get_a()
       {
           a=15;
       }
       void get_b()
       {
           b=20;
       }
       void display_a()
       {
           cout<<" Value of A = "<<a<<endl;
       }
};
class add:protected getdata
{
private:
    int c;
public:
    void get_c()
    {
        get_a();
        get_b();
        c=30;
    }
    void display_b_c()
    {
        display_a();
        cout<<" Value of B = "<<b<<endl;
        cout<<" Value of C = "<<c<<endl;
    }
    void add_display()
    {
        int sum=0;
        sum= b+c;
        cout<<" B+C = "<<sum<<endl;
    }
};
int main()
{
    add obj;
    obj.get_c();
    obj.display_b_c();
    obj.add_display();
    return 0;
}
