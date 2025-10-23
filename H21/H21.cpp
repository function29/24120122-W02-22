// BAI 21: TINH TIEN DIEN PHAI TRA CUA MOT HO GIA DINH KHI BIET SO DIEN THANG TRUOC VA THANG NAY

#include <iostream>
using namespace std;

double TienDien(double x) {
	if (x > 400) {
		return 50 * 1848 + (100 - 51 + 1) * 1533 + (200 - 101 + 1) * 1786 + (300 - 201 + 1) * 2242 + (400 - 301 + 1) * 2503 + (x - 400) * 2587;
	}
	else if (x > 300)
		return 50 * 1848 + (100 - 51 + 1) * 1533 + (200 - 101 + 1) * 1786 + (300 - 201 + 1) * 2242 + (x - 301 + 1) * 2503;
	else if (x > 200)
		return 50 * 1848 + (100 - 51 + 1) * 1533 + (200 - 101 + 1) * 1786 + (x - 201 + 1) * 2242;
	else if (x > 100)
		return  50 * 1848 + (100 - 51 + 1) * 1533 + (x - 101 + 1) * 1786;
	else if (x > 50)
		return  50 * 1848 + (x - 51 + 1) * 1533;
	else  return x * 1848;
}
int main() {
	double pre, cur;
	cout << "Nhap so dien thang truoc: ";
	cin >> pre;
	cout << "Nhap so dien thang nay: ";
	cin >> cur;
	double num = cur - pre;
	cout << "Tien dien thang nay la: " << 1.1 * TienDien(num);
	return 0;
}