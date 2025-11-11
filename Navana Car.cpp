#include <iostream>
#include <string>

using namespace std;

class ToyotaCorollaCross
{
private:
    string customerName;
    string nidNumber;
    string purchaseDate;
    string engineNo;
    string registrationNo;

public:
    ToyotaCorollaCross(string cName = "", string nID = "", string pDate = "", string eNo = "", string rNo = "") {
        customerName = cName;
        nidNumber = nID;
        purchaseDate = pDate;
        engineNo = eNo;
        registrationNo = rNo;
    }

    friend void showSoldCars(ToyotaCorollaCross cars[], int n);

    void changeOwnership(string newOwner) {
        customerName = newOwner;
    }
};

void showSoldCars(ToyotaCorollaCross cars[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (cars[i].customerName != "") {
            cout << "Car " << i+1 << " - Customer Name: " << cars[i].customerName << endl;
            cout << "       NID Number: " << cars[i].nidNumber << endl;
            cout << "       Purchase Date: " << cars[i].purchaseDate << endl;
            cout << "       Engine Number: " << cars[i].engineNo << endl;
            cout << "       Registration Number: " << cars[i].registrationNo << endl;
            count++;
        }
    }
    if (count == 0) {
        cout << "No cars have been sold yet." << endl;
    }
}

int main() {
    const int numCars = 50;
    ToyotaCorollaCross cars[numCars];

    cars[0] = ToyotaCorollaCross("Rashed", "24842", "2022-11-05", "1001", "RAN-1222");
    cars[1] = ToyotaCorollaCross("Shihab", "65441", "2022-12-02", "1002", "RAN-9111");
    cars[2] = ToyotaCorollaCross("Antor", "87654", "2023-01-19", "1003", "DHK-1252");
    cars[3] = ToyotaCorollaCross("Rafiu", "54465", "2023-01-11", "1004", "DHK-2878");

    cout << "Sold cars:" << endl;
    showSoldCars(cars, numCars);
    cars[0].changeOwnership("Rashed");
    cout << endl << "Sold cars after ownership change:" << endl;
    showSoldCars(cars, numCars);
    return 0;
}

