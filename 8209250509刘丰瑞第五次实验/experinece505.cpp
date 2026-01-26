#include<iostream>
using namespace std;
class Point
{
private:
	int x, y;
public:
	Point(int i = 60, int j = 80)
	{
		x = i;
		y = j;
	}
	void setPoint(int i, int j)
	{
		x = i + 60;
		y = j + 80;
	}
	void display()
	{
		cout << "坐标是（" << x << "," << y << "）" << endl;
	}
};
int main()
{
	Point cla;
	cout << "这是cla：" << endl;
	cla.display();
	cla.setPoint(50, -30);
	cout << "改变坐标后：" << endl;
	cla.display();
	Point cla2(70, 70);
	cout << "这是cla2:" << endl;
	cla2.display();
	cla2.setPoint(50, -30);
	cout << "改变坐标后：" << endl;
	cla2.display();
}