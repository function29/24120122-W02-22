// BAI 14: KIEM TRA XEM 1 NAM NHAP VAO CO LA NAM NHUAN HAY KHONG

#include <iostream>
using namespace std;

bool isLeapYear(int y) {
	if (y % 4 == 0 && y % 100 != 0 || y % 400 == 0) return true;
	return false;
}

int main() {
	int y;
	cout << "Nhap vao 1 nam: ";
	cin >> y;
	if (isLeapYear(y)) cout << "Nam " << y << " la nam nhuan." << endl;
	else cout << "Nam " << y << " khong la nam nhuan." << endl;
	return 0;
}