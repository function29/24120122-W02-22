// BAI 18: TINH PHI 3G NGUOI DUNG TRONG 1 THANG

//@brief : Nhập vào dung lượng 3G sử dụng trong tháng (KB), nếu có sử dụng gói MIU thì cước là 70000, nếu không dùng thì cứ 50KB tinh 75 dong
//@param: duongluong, goiMIU;
//@return: so tien cuoc phai tra;

#include <iostream>
using namespace std;

int main() {
    double dungLuong;
    char goiMIU;
    cout << "Nhap dung luong 3G su dung trong thang (KB): ";
    cin >> dungLuong;
    cout << "Ban co dang ky goi MIU khong? (y/n): ";
    cin >> goiMIU;

    double phi;
    if (goiMIU == 'y' || goiMIU == 'Y') {
        phi = 70000;
    }
    else {
        phi = (dungLuong / 50) * 75;
    }

    cout << "Cuoc phi 3G phai tra: " << phi << " VND" << endl;
    return 0;
}
