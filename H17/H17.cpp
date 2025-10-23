// BAI 17: TINH SO GB NHAN DUOC QUA LUOT ACCEPT THAM GIA DROP BOX

#include <iostream>
using namespace std;

float DropBox(float curGb, int perAcp) {
	float gb = (float)perAcp * 0.5;
	if (gb >= 16) gb = 16.0;
	return curGb + gb;
}
int main() {
	double curGb;
	int perAcp;
	cout << "Nhap so GB DropBox hien tai: "; 
	cin >> curGb;
	cout << "Nhap vao so nguoi accept invite: ";
	cin >> perAcp;
	cout << "Dung luong DropBox moi cua thay Thanh la: " << DropBox(curGb, perAcp) << endl;
	return 0;
}