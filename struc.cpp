#include <iostream>
using namespace std;

// Define a structure for Car
struct Car {
    string brand;
    int modelNo;
    double price;
};

int main() {
    Car car1;

    cout << "Enter car brand: ";
    getline(cin, car1.brand);
    cout << "Enter car model number: ";
    cin >> car1.modelNo;
    cout << "Enter car price: ";
    cin >> car1.price;
    cout << "\nCar brand is: " << car1.brand << endl;
	cout << "\nCar model number is: " << car1.modelNo << endl;
	cout << "\nCar price is: " << car1.price << endl;

    return 0;
}

