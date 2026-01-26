#include<iostream>
using namespace std;
class Time             // 定义Time类
{
private:// 数据成员为公用的
	int hour;
	int minute;
	int sec;
public:
	Time(int h=0, int m=0, int s=0)
	{
		hour = (h >= 0 && h <= 23) ? h : 0;
		minute = (m >= 0 && m <= 59) ? m : 0;
		sec = (s >= 0 && s <= 59) ? s : 0;
	}
	void inputtime()
	{
		int h,m,s;
		cout << "请输入小时，分钟，秒" << endl;
		cin >> h >> m >> s;
		hour = (h >= 0 && h <= 23) ? h : 0;
		minute = (m >= 0 && m <= 59) ? m : 0;
		sec = (s >= 0 && s <= 59) ? s : 0;
	}
	void showtime()
	{
		cout << " 时间是" << hour << ":" << minute << ":" << sec;
	}
};
int main()
{
	Time t1;           //定义t1为Time类对象
	t1.inputtime();
	t1.showtime();
	return 0;
}