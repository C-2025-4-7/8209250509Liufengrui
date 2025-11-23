#include<iostream>
using namespace std;
int main() {
	float x;
	cin >> x;
	if (!(x >= 0 && x < 10)) {
		cout << "false" << endl;
	}
	else
	{
		int X = x;
		cout << X << endl;
		switch (X)
		{
		case 0:
			cout << (3 - 2 * x) << endl;
			break;
		case 1:case 2:case 3:case 4:
			cout << (0.5/ x + 1) << endl;
			break;
		default:
			cout << (x * x) << endl;
		}
	}
	return 0;
}