// BAI 15: NHAP VAO 1 NAM, 1 THANG, HOI THANG DO CO MAY NGAY	

#include <iostream>
using namespace std;

bool checkNamNhuan(int y) {
	if (y % 4 == 0 && y % 100 != 0) return true;
	if (y % 400 == 0) return true;
	return false;
}
int main() {
	int y, m;
	cout << "Nhap vao 1 nam: ";
	cin >> y;
	cout << "Nhap vao 1 thang: ";
	cin >> m;
	switch (m) {
	case 2:
		if (checkNamNhuan(y)) cout << "Thang 2 co 29 ngay" << endl;
		else cout << "Thang 2 nam " << y << " co 28 ngay" << endl;
		break;
	case 1:
	case 3:
	case 5:
	case 7:
	case 10:
	case 12:
		cout << "Thang " << m << " co 31 ngay" << endl;
		break;
	case 4:
	case 6:
	case 9:
	case 11:
		cout << "Thang " << m << " co 30 ngay" << endl;
		break;
	default:
		cout << "Thang khong hop le!!" << endl;
	};
	return 0;
}