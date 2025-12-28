#include<iostream>
#include"mytemperature.h"
using namespace std;
int main()
{
	int tep;
	cout << "请输入摄氏度：" << endl;
	cin >> tep;
	cout << "对应华氏度为：" << celsius_to_fah(tep) << endl;
	cout << "请输入华氏度：" << endl;
	cin >> tep;
	cout << "对应摄氏度为：" << fahrenheit_to_cels(tep) << endl;
	
}
