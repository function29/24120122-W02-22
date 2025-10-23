// BAI 19: viết chtr nhập vào giờ thuê phòng karaoke, thoi diem thue, thu, có phải phòng vip hay không
// tính tiền thuê phòng karaoke

#include <iostream>
using namespace std;

int main() {
	int Sogiothue, time, Thu;
	char Vip;
	cout << "Thoi gian thue: (hhmm) \n"; cin >> time;
	cout << "Thu trong tuan:(2->8) \n"; cin >> Thu;
	cout << "So gio thue phong karaoke: \n"; cin >> Sogiothue;
	cout << "Phong Vip? (y/n): \n"; cin >> Vip;
	if (Thu >= 2 && Thu <= 6) {
		if (time >= 1000 && time <= 1800) {
			if (Vip == 'y' || Vip == 'Y') {
				cout << 100000 * Sogiothue << " dong" << endl;
			}
			else cout << 80000 * Sogiothue << " dong" << endl;
		}
		else if (time >= 1800 && time <= 2400) {
			cout << 300000 * Sogiothue << " dong" << endl;
		}
		else cout << 200000 * Sogiothue << " dong" << endl;
	}
	else if (Vip == 'y' || Vip == 'Y') {
		cout << 400000 * Sogiothue << " dong" << endl;
	}
	else cout << 200000 * Sogiothue << " dong" << endl;
	return 0;
}