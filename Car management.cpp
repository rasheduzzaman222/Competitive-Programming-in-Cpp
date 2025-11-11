#include <iostream>
#include <string>
#include <array>

using namespace std;

class Car {
    string customerName;
    string nidNumber;
    string purchaseDate;
    string engineNo;
    string registrationNo;
public:
    Car(string name, string nid, string date, string engine, string reg) {
        customerName = name;
        nidNumber = nid;
        purchaseDate = date;
        engineNo = engine;
        registrationNo = reg;
    }
    string getCustomerName() const {
        return customerName;
    }
    string getNidNumber() const {
        return nidNumber;
    }
    string getPurchaseDate() const {
        return purchaseDate;
    }
    string getEngineNo() const {
        return engineNo;
    }
    string getRegistrationNo() const {
        return registrationNo;
    }
};

class CarSales {
    array<Car, 50> cars;
public:
    void addCar(Car car) {
        for (int i = 0; i < cars.size(); i++) {
            if (cars[i].getRegistrationNo().empty()) {
                cars[i] = car;
                break;
            }
        }
    }
    void changeOwnership(string oldOwnerNid, string newOwnerName, string newOwnerNid, string registrationNo) {
        for (int i = 0; i < cars.size(); i++) {
            if (cars[i].getRegistrationNo() == registrationNo && cars[i].getNidNumber() == oldOwnerNid) {
                cars[i] = Car(newOwnerName, newOwnerNid, cars[i].getPurchaseDate(), cars[i].getEngineNo(), cars[i].getRegistrationNo());
                break;
            }
        }
    }
    friend void showSoldCars(const CarSales& sales);
};

void showSoldCars(const CarSales& sales) {
    cout << "List of Sold Cars:" << endl;
    for (int i = 0; i < sales.cars.size(); i++) {
        if (!sales.cars[i].getRegistrationNo().empty()) {
            cout << "Customer Name: " << sales.cars[i].getCustomerName() << endl;
            cout << "NID Number: " << sales.cars[i].getNidNumber() << endl;
            cout << "Purchase Date: " << sales.cars[i].getPurchaseDate() << endl;
            cout << "Engine Number: " << sales.cars[i].getEngineNo() << endl;
            cout << "Registration Number: " << sales.cars[i].getRegistrationNo() << endl;
            cout << endl;
        }
    }
}

int main() {
    CarSales sales;
    sales.addCar(Car("John Doe", "1234567890123", "2022-03-01", "ABC123456", "DHK-1234"));
    sales.addCar(Car("Jane Doe", "1234567890124", "2022-03-02", "ABC123457", "DHK-1235"));
    sales.addCar(Car("Bob Smith", "1234567890125", "2022-03-03", "ABC123458", "DHK-1236"));
    sales.addCar(Car("Alice Johnson", "1234567890126", "2022-03-04", "ABC123459", "DHK-1237"));

    showSoldCars(sales);

    sales.changeOwnership("1234567890123", "Sarah Lee", "1234567890127", "DHK-1234");

