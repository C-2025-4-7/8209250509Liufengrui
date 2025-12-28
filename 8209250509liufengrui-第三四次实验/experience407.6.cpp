#include<iostream>
using namespace std;
void bubbleup(int* a,int b)
{
	int t;
	for (int i = 0; i < b-1; i++)
		for(int j=0;j<b-i-1;j++)
			if (a[j] > a[j + 1])
			{
				t = a[j];
				a[j] = a[j + 1];
				a[j + 1] = t;
			}

}
int main()
{
	int a;
	cout << "请输入数组元素个数" << endl;
	cin >> a;
	int *dick = new int[a];
	cout << "请输入数组元素" << endl;
	for (int i = 0; i < a; i++)
	{
		cin >> dick[i];
	}
	cout << "按升序排序后：" << endl;
	bubbleup(dick, a);
	for (int i = 0; i < a; i++)
		cout << dick[i] << '\t';
	delete[]dick;
}