#include<iostream>
using namespace std;
int tjb(int a, int b)
{
	if (b % a != 0)
		return tjb(b % a, a);
	else return a;
}
int main()
{
	cout << "请输入两个正整数" << endl;
	int a, b,t;
	cin >> a >> b;
	if (a > b) {
		t = a;
		a = b;
		b = t;
	}
	if (a <= 0)cout << "请输入正数";
	else cout << "最大公约数是："<<tjb(a, b)<<'\n'<<"最小公倍数是："<<a*b/tjb(a,b);
}