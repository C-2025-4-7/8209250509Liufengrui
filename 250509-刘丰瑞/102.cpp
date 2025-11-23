#include<iostream>
using namespace std;
int main() {
	const  float PI = 3.14;
	int r,h,v;
	cout << "请输入圆锥的底半径和锥高" << endl;
	cin >>r>>h;
	v = 4 / 3 * PI * h * r * r;
	cout << "圆锥的体积为" << v << endl;
	return 0;

}