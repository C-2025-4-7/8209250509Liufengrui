#include<iostream>
using namespace std;
int main() {
	long double a;
	int i = 1;
	cin >> a;
	if (a < 0)cout << "´íÎó" << endl;
	long double x, y;
	x= a;
	while (1)
	{
		y = 0.5*(x + a / x);
		if (y - x <= 1e-5 && y - x >= -1e-5)break;
		x = y;
	}
	cout << y;

}