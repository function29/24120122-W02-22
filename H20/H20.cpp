// BAI 20: TINH GIA VE XEM FILM O CAC RAP GALAXY CINEMA

#include <iostream>
#include <string>
using namespace std;

int main() {
    string thu;
    int gio;
    cout << "Nhap thu trong tuan (VD: Thu 2, Thu 3, ...): ";
    getline(cin, thu);
    cout << "Nhap gio xem phim (form 24 gio, VD: 16 cho 16:00): ";
    cin >> gio;

    int giaVe = 0;

    if (thu == "Thu 2" || thu == "Thu 4" || thu == "Thu 5") {
        if (gio < 17) {
            giaVe = 60000;
        }
        else {
            giaVe = 70000;
        }
    }
    else if (thu == "Thu 3") {
        if (gio < 17) {
            giaVe = 50000;
        }
    }
    else if (thu == "Thu 6" || thu == "Thu 7" || thu == "Chu Nhat") {
        if (gio < 17) {
            giaVe = 75000;
        }
        else {
            giaVe = 80000;
        }
    }

    cout << "Gia ve xem phim 2D la: " << giaVe << " dong" << endl;
    return 0;
}
