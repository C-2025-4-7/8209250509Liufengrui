#include<iostream>
#include<cstring>
using namespace std;
int dec(int a, int b)
{
	int result = 1;
	for (int i = 0; i < b; i++)
	{
		result = result * a;
	}
	return result;
}
int hexchange(const char*a)
{
	int result=0;
	int len = strlen(a);
	for (int i = 0; i < len; i++)
	{
		char c = a[i];
		if (c <= 'f' && c >= 'a')result += dec(16, len - 1 - i) * (c - 'a' + 10);
		else if (c <= 'F' && c >= 'A')result += dec(16, len - 1 - i) * (c - 'A' + 10);
		else if (c <= '9' && c >= '0')result += dec(16, len - i - 1) * (c - '0');
		else
		{
			cout << "检测到非法字符" << endl;
			return -1;
		}

	}
	return result;
}
int main()
{
	char hexstart[20];
	cout << "请输入十六进制数" << endl;
	cin >> hexstart;
	if(hexchange(hexstart)>0)cout << "结果是：" << hexchange(hexstart);
	

}