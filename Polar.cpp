#include <iostream>
#include <cmath>
using namespace std;
class Polar
 {
public:

    Polar(double radius, double angle) : r(radius), a(angle) {}
    Polar operator+(const Polar& other) const
     {
        double x1 = r * cos(a);
        double y1 = r * sin(a);
        double x2 = other.r * cos(other.a);
        double y2 = other.r * sin(other.a);
        double x = x1 + x2;
        double y = y1 + y2;
        double r = sqrt(x * x + y * y);
        double a = atan2(y, x);
        return Polar(r, a);
    }

    double getRadius() const { return r; }
    double getAngle() const { return a; }

private:
    double r;
    double a;
};

int main()
 {

    Polar p1(1.0, M_PI/4);
    Polar p2(2.0, M_PI/3);
    Polar p3 = p1 + p2;
    std::cout << "Point 1: (" << p1.getRadius() << ", " << p1.getAngle() << ")\n";
    std::cout << "Point 2: (" << p2.getRadius() << ", " << p2.getAngle() << ")\n";
    std::cout << "Sum: (" << p3.getRadius() << ", " << p3.getAngle() << ")\n";

    return 0;
}











