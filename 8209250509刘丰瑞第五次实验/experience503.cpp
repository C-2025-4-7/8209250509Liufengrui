#include<iostream>
using namespace std;
class rectangular_rism
{
private:
	double length;
	double width;
	double height;
public:
	void input()
	{
		cout << "请输入长方体的长宽高" << endl;
		cin >> length >> width >> height;
		if (length <= 0 || width <= 0 || height <= 0)
		{
			length = 0, width = 0, height = 0;
			cout << "请输入正值" << endl;
		}
	}
	double volume()
	{
		return length * width * height;
	}

};
int main()
{
	rectangular_rism cft[3];
	for (int i = 0; i < 3; i++)
	{
		cout << "这是第" << i + 1 << "个长方体" << endl;
		cft[i].input();
	}
	for (int i = 0; i < 3; i++)
	{
		cout << "第" << i + 1 << "长方体的体积是：" << cft[i].volume() << endl;
	}
}