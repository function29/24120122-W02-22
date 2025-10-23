// BAI 16: NHAP VAO 3 CUA MOT TAM GIAC, KIEM TRA XEM TAM GIAC DO LA TG GI

#include <iostream>
using namespace std;

void classifyTriangle(double a, double b, double c) {
    if (a == b && b == c) {
        cout << "Tam giac deu" << endl;
        return;
    }

    if (a == b || b == c || a == c) {
        if (abs(a * a + b * b - c * c) < 1e-9 || abs(a * a + c * c - b * b) < 1e-9 || abs(b * b + c * c - a * a) < 1e-9) {
            cout << "Tam giac vuong can." << endl;
        }
        else {
            cout << "Tam giac can." << endl;
        }
        return;
    }

    if (abs(a * a + b * b - c * c) < 1e-9 || abs(a * a + c * c - b * b) < 1e-9 || abs(b * b + c * c - a * a) < 1e-9) {
        cout << "Tam giac vuong." << endl;
        return;
    }
    cout << "Tam giac thuong." << endl;
}
int main() {
    double a, b, c;
    do {
        cout << "Nhap 3 canh cua 1 tam giac: ";
        cin >> a >> b >> c;
    } while (a + b < c && a + c < b && b + c < a && abs(a - b) > c && abs(a - c) > b && abs(b - c) > b);
    classifyTriangle(a, b, c);
    return 0;
}