// BAI 6: CHUYEN DIEM THANG 10 SANG THANG ABCD

#include <iostream>

using namespace std;

int main() {
	float pts;
	cout << "Nhap vao diem thang 10: ";
	cin >> pts;	
	while (0 > pts || pts > 10) {
		cout << "Nhap vao diem thang 10: ";
		cin >> pts;
	};
	if (pts >= 8.5) {
		cout << "A";
	}
	else if (pts >= 7) {
		cout << "B";
	}
	else if (pts >= 5.5) {
		cout << "C";
	}
	else if (pts >= 4) {
		cout << "D";
	}
	else cout << "F";
	return 0;
}