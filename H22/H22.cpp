// BAI 22: TINH TIEN NUOC PHAI TRA CUA MOT HO GIA DINH KHI BIET SO DIEN THANG TRUOC VA THANG NAY

#include <iostream>
using namespace std;

double TienNuoc(double x) {
	if (x > 6) {
		return  4 * 3300 + 2 * 5200 + (x - 6) * 7000;
	}
	else if (x > 4)
		return 4 * 3300 + (x - 4) * 5200;
	else
		return x * 3300;
}
int main() {
	double pre, cur;
	cout << "Nhap so nuoc thang truoc: ";
	cin >> pre;
	cout << "Nhap so nuoc thang nay: ";
	cin >> cur;
	double num = cur - pre;
	cout << "Tien dien thang nay la: " << 1.1 * TienNuoc(num);
	return 0;
}