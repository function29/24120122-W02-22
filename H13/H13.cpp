// BAI 13: TINH SO TIEN DUA TREN KM DI DUOC

#include <iostream>
using namespace std;


int TienTaxi(int km) {
	if (km > 12) {
		return 0.9 * (15000 + 4 * 13500 + (km - 5) * 11000);
	}
	else if (km >= 5)
		return 15000 + 4 * 13500 + (km - 5) * 11000;
	else if (km >= 2)
		return 15000 + (km - 1) * 13500;
	else return 15000;
}
int main() {
	int km;
	cout << "Nhap so km da di duoc (int): ";
	cin >> km;
	while (0 > km) {
		cout << "Nhap so km da di duoc (int): ";
		cin >> km;
	};
	cout << "So tien phai tra la :" << TienTaxi(km) << " VND";
	return 0;
}