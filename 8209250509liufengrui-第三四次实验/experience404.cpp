#include<iostream>
#include<cstring>
using namespace std;
void bubble(int list[], int list_size)
{
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < list_size - 1; j++)
			if (list[j] > list[j + 1])
			{
				int t;
				t = list[j], list[j] = list[j + 1], list[j + 1] = t;
				changed = true;
			}
	} while (changed);
}
/*
数组名作为函数参数时必定会退化为指针，arr[i]的本质是*(arr+i)即指针偏移后解引用，
在函数参数/表达式中sizeof(arr)为指针的长度
而作为普通数组标识符的是可以用sizeof(arr)表示整个数组的长度
*/
void merge(const int list1[], int size1, const int list2[], int size2, int list3[])
{
	memcpy(list3, list1, size1*4);
	memcpy(list3 + size1, list2, size2*4);
	bubble(list3, size1 + size2);
}
int main()
{
	int a, an[80];
	int b, bn[80];
	int cn[160 ]= { 0 };
	cout << "Enter list1" << endl;
	cin >> a;
	for (int i = 0; i < a; ++i)cin >> an[i];
	cout << "Enter list2" << endl;
	cin >> b;
	for (int i = 0; i < b; i++)cin >> bn[i];
	merge(an, a, bn, b, cn);
	for (int i = 0; i < a + b; i++)cout << cn[i]<<'\t';
}
