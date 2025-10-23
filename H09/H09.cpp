// BAI 9: GIAI PHUONG TRINH BAC 1

#include <iostream>

using namespace std;

void GPTB1(int a, int b) {
	if (a == 0 && b == 0) {
		cout << "Phuong trinh vo so nghiem	" << endl;
	}
	else if (a == 0 && b != 0) {
		cout << "Phuong trinh vo nghiem" << endl;
	}
	else cout << "x = " << -b * 1.0 / a << endl;
}

int main() {
	int a, b;
	cout << "Nhap a, b (ax+b = 0) : ";
	cin >> a >> b;
	GPTB1(a, b);
	return 0;
}