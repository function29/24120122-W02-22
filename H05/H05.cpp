// BAI 5: XEP LOAI SINH VIEN CAO DANG, DAI HOC

#include <iostream>
using namespace std;

int main() {
	float dtb;
	cout << "Nhap vao diem trung binh cua sinh vien: " << endl;
	cin >> dtb;
	while (0 >= dtb || dtb >= 10) {
		cout << "Nhap vao diem trung binh cua sinh vien: " << endl;
		cin >> dtb;
	}
	cout << "Xep loai hoc luc cua sinh vien: ";
	if (10 >= dtb && dtb >= 9) {
		cout << "Xuat sac";
	}
	else if (dtb >= 8) {
		cout << "Gioi";
	}
	else if (dtb >= 7) cout << "kha";
	else if (dtb >= 6) cout << "Trung binh kha";
	else if (dtb >= 5) cout << "Trung binh";
	else if (dtb >= 4) cout << "Yeu";
	else cout << "Kem";
	return 0;
}