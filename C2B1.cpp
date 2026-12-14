#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai bao bien
    double gallon, miles, mpg;

    // B2. Nhap du lieu
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallon;

    cout << "Nhap so dam xe co the di duoc: ";
    cin >> miles;

    // B3. Tinh so dam tren moi gallon
    if (gallon > 0) {
        mpg = miles / gallon;

        // B4. Xuat ket qua
        cout << fixed << setprecision(2);
        cout << "So dam di duoc tren moi gallon la: "
             << mpg << " MPG" << endl;
    } else {
        cout << "So gallon phai lon hon 0!" << endl;
    }

    return 0;
}

