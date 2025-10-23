// BAI 10: GIAI PHUONG TRINH BAC 2

#include <iostream>	
#include <cmath>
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

void GPTB2(int a, int b, int c) {
	float delta = (b * b - 4 * a * c);
	if (delta >= 0) {
		if (delta == 0) {
			cout << " Phuong trinh co nghiem kep: x12 = " << (-b * 1.0 / (2 * a));
		};
		cout << "Phuong trinh co hai nghiem phan biet: \n";
		cout << "x1 = " << (-b + sqrt(delta)) * 1.0 / (2 * a) << endl;
		cout << "x2 = " << (-b - sqrt(delta)) * 1.0 / (2 * a) << endl;
	}
	else cout << "Phuong trinh vo nghiem" << endl;
}
int main() {
	int a, b, c;
	cout << "Nhap a, b, c (ax2+bx+c=0): ";
	cin >> a >> b >> c;
	if (a == 0) GPTB1(b, c);
	else GPTB2(a, b, c);
	return 0;
}