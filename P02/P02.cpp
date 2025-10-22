// BAI 2 : TIM SO LON HON GIUA HAI SO NGUYEN

#include <iostream>

using namespace std;

int main()
{
	int x, y;
	cout << "Nhap hai so nguyen x va y: ";
	cin >> x >> y;
	if (x > y)
	{
		cout << x;
	}
	else if (x < y)
		cout << y;
	else
		cout << x << " = " << y << endl;
	return 0;
}