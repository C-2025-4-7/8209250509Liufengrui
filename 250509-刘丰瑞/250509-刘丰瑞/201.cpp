#include<iostream>
using namespace std;
int main() {
	char ch;
	cout << "请输入一个字符" << endl;
	cin >> ch;
	if (ch >= 'a' && ch <= 'z') {
		cout << "转化后的大写字母为" << (char)(ch - 32) << endl;
	}
	else
		cout << "后续字符的ASCII为" << (int)(ch + 1) << endl;
	return 0;
}