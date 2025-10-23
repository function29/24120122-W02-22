// BAI 12: SAP XEP THEO THU TU TANG DAN

#include <iostream>
using namespace std;

int main() {
	int n = 4;
	int* a = new int[n];
	for (int i = 1; i <= 4; i++) {
		printf("Nhap so nguyen %d : ", i);
		cin >> a[i-1];
	}; // 5 4 3 2 
	for (int i = 0; i < 3; i++) {
		for (int j = i + 1; j < 4; j++) {
			if (a[i] > a[j]) {//sap xep theo thu tu tang dan
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}

		};
		// print array
		for (int i = 0; i < 4; i++) {
			cout << a[i] << " ";
		};
		return 0;
	}
}