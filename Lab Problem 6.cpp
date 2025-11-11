#include<iostream>
using namespace std;
class objarg
{
private:
    int a,b;
public:
    int sum=0;
    void input_add_val(int c, int d);
    void alter_sign(objarg & x);
    void show();
};

void objarg::input_add_val(int c, int d)
{
    a=c;
    b=d;
    sum=a+b;
}

void objarg::alter_sign(objarg & x)
{
    x.sum=-x.sum;

    cout<<"Inside the alter_sign() function"<<endl;
    cout<<"X.d="<<x.sum<<endl;

}
void objarg::show()
{

    sum=a+b;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    cout<<"a+b="<<sum<<endl;
}
int main()
{
    objarg a;
    a.input_add_val(5, 10);
    cout<<"Before calling alter_sign function="<<endl;
    a.show();
    a.alter_sign(a);
    cout<<"After calling alter_sign function="<<endl;
    a.show();
    return 0;
}

