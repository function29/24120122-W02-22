// BAI 8: CHUYEN CHU CAI HOA THANH THUONG, THUONG THANH HOA

#include <iostream>
using namespace std;

char chuyenHoaThuong(char& a)
{
    return (a + 32);
};
char chuyenThuongHoa(char& a)
{
    return a - 32;
}

int main()
{
    char a;
    cout << "Nhap vao mot chu cai: ";
    cin >> a;
    if (a >= 65 && a <= 90)
    {
        cout << chuyenHoaThuong(a) << endl;
    }
    else
        cout << chuyenThuongHoa(a) << endl;
    return 0;
}