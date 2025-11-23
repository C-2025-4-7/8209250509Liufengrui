#include<iostream>
using namespace std;
int min(int a,int b) {
	int z;
	z = (a > b ? b : a);
	return z;
}
int main() {
	int x, y,m(1), n(1);
	cout << "请输入两个正整数";
	cin >> x >> y;
	for (int i = 1; i <= min(x, y); ++i)
		if (x % i == 0 && y % i == 0)
			m = i;
	cout << "最大公约数是：" << m << endl;
	n = x * y / m;
	cout << "最小公倍数是：" << n << endl;
	return 0;
}