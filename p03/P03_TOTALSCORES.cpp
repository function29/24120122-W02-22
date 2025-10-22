// BAI 3: TINH DIEM TONG CONG CUA SINH VEN

// @brief : Tinh Diem tong cong cua sinh vien va cho biet sinh vien dau hay rot
// @para: Diemthuchanh, Diemthilythuyet, Diembtlythuyet;
// return: Diemtongcong = 0.3* Diemthuchanh + 0.4* Diemthilythuyet + 0.4 * Diembtlythuyet; => sv dau hay rot

#include <iostream>
using namespace std;

int main()
{
	float DTH, DTLT, DBTLT, td;
	cout << "Nhap Diem thuc hanh, Diem thi ly thuyet, Diem bt ly thuyet cua sinh vien: ";
	cin >> DTH >> DTLT >> DBTLT;
	td = (0.3 * DTH + 0.4 * DTLT + 0.4 * DBTLT);
	if (td >= 5)
	{
		cout << "Sinh vien nay dau!" << endl;
	}
	else
		cout << "Sinh vien nay rot!" << endl;
	return 0;
}