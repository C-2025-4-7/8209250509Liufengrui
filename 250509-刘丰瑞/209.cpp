#include<iostream>
using namespace std;
int main()
{
	int day(1), x(0), a(2);
	while (1)
	{
		x = x + a;
		if (x >= 100)break;
		a = 2 * a,++day;
	}
	x = x - a;
	cout << x << '\t' << a << '\t' << day << endl;
	cout << x * 0.8 / day << endl;
}