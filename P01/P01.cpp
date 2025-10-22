// BAI 1 : TIM SO NHO HON GIUA HAI SO NGUYEN

#include <iostream>
using namespace std;

int main()
{
	int a{}, b{};
	cout << "Nhap hai so nguyen a va b: ";
	cin >> a >> b;
	if (a > b)
	{
		cout << b << "nho hon." << endl;
	}
	else if (a < b)
	{
		cout << a << "nho hon." << endl;
	}
	else
		cout << a << " = " << b << endl;
	return 0;
}
