// BAI 3: TINH DIEM TONG CONG CUA SINH VEN

// @brief : Tinh Diem tong cong cua sinh vien va cho biet sinh vien dau hay rot, 
//			them dieu kien 1 trong 3 phan diem bang 0 thi rot or cho la gian lan thi rot.
// @para: Diemthuchanh, Diemthilythuyet, Diembtlythuyet;
// return: Diemtongcong = 0.3* Diemthuchanh + 0.4* Diemthilythuyet + 0.4 * Diembtlythuyet; => sv dau hay rot

#include <iostream>

using namespace std;

int main()
{
	double dth, dtlt, dbtlt, td;
	bool isCopybai = false;
	cout << "Sinh sien nay co duoc cho la copy bai hay khong? (1:yes, 0:no): ";
	cin >> isCopybai;
	if (isCopybai)
	{
		cout << "Sinh vien nay rot!";
		exit(0);
	}
	cout << "Nhap Diem thuc hanh, Diem thi ly thuyet, Diem bt ly thuyet cua sinh vien: ";
	cin >> dth >> dtlt >> dbtlt;
	td = (0.3 * dth + 0.4 * dtlt + 0.4 * dbtlt);
	if (dth == 0 || dtlt == 0 || dbtlt == 0)
	{
		cout << "Sinh vien nay rot! ";
		exit(0);
	}
	else if (td >= 5)
		cout << "Sinh vien nay dau!";
	else
		cout << "Sinh vien nay rot! " << endl;
	return 0;
}