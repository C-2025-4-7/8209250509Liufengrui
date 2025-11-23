#include<iostream>
using namespace std;
int main() {
	float x, y;
	char ch;
	cout << "请输入数字，运算符和数字" << endl;
	cin >> x >> ch >> y;
	int X(x), Y(y);
	if (!(ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%'))
		cout << "请输入正确的运算符+，-，*，/，%" << endl;
	else
	{
		switch (ch)
		{
		case '%':
			if (x != X || y != Y || y == 0)cout << "请正确输入";
			else cout << X % Y;
			break;
		case '/':
			if (y == 0)cout << "除数不能为零";
			else cout << x / y;
			break;
		case '+':
			cout << x + y;
			break;
		case '-':
			cout << x - y;
			break;
		}
	}
}