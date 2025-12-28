#include<iostream>
using namespace std;
void* f()
{
	int list[] = { 1,2,3,4 };
	return list;                        //错误的，栈地址在函数调用后就会被清除，可以动态内存分配
}
int* fuck()
{
	int* pa;
	pa = new int[4];
	for (int i = 0; i < 4; i++)
	{
		pa[i] = i + 1;
	}
	return pa;
}
int main()
{
	int* p;
	p = fuck();
	for (int i = 0; i < 4; ++i)cout << p[i] << endl;
	delete p;
}