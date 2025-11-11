#include<iostream>
#include<cmath>
using namespace std;
class polar
{
private:
    double r,a;
public:
    polar(double radius=0,double angle=0):r(radius),a(angle)
    {

    }
    double get_radius()const
    {
        return r;
    }
    double get_angle()const
    {
        return a;
    }
    void set_radius(double radius)
    {
        r=radius;
    }
    void set_angle(double angle)
    {
        a=angle;
    }
    polar operator +(const polar &p)
    const
    {
        double x1=r*cos(a);
        double y1=r*sin(a);
        double x2=p.r*cos(p.a);
        double y2=p.r*sin(p.a);
        double x=x1+x2;
        double y=y1+y2;
        double radius=sqrt(x*x+y*y);
        double angle=atan2(y,x);
        return polar(radius,angle);
    }

};
int main()
{
    polar obj1(15,1.5);
    polar obj2(7,0.5);
    polar obj3=obj1+obj2;
    cout<<endl<<"    Obj1 : radius = "<<obj1.get_radius()<<", angle = "<<obj1.get_angle()<<endl;
    cout<<"    Obj2 : radius = "<<obj2.get_radius()<<", angle = "<<obj2.get_angle()<<endl;
    cout<<"    Obj3 : radius = "<<obj3.get_radius()<<", angle = "<<obj3.get_angle()<<endl;
    return 0;
}

