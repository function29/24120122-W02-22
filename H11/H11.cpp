// BAI 11: TIM SO NHO NHAT TRONG 4 SO A B C D

#include <iostream>
using namespace std;

int main() {
	int a[4];
	//nhap du lieu
	for (int i = 0; i < 4; i++) {
		printf("Nhap so nguyen %d : ", i + 1);
		cin >> a[i];
	};
	int min = a[0];
	for (int i = 1; i < 4; i++) {
		if (min > a[i]) min = a[i];
	}
	cout << "Gia tri nho nhat trong 4 so la : " << min;
	return 0;
}