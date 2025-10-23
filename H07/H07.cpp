// BAI 7: IN RA CACH DOC 1 SO THUOC [0;9]

#include <iostream>

using namespace std;

int main() {
	int x;
	cout << "Nhap vao 1 so [0,9]: ";
	cin >> x;
	switch (x) {
	case 1:
		cout << "mot";
		break;
	case 2:
		cout << "hai";
		break;
	case 3:
		cout << "ba";
		break;
	case 4:
		cout << "bon";
		break;
	case 5:
		cout << "nam";
		break;
	case 6:
		cout << "sau";
		break;
	case 7:
		cout << "bay";
		break;
	case 8:
		cout << "tam";
		break;
	case 9:
		cout << "chin";
		break;
	default:
		cout << "khong doc duoc";
	};
	return 0;
}