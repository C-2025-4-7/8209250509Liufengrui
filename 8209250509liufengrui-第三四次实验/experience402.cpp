#include<iostream>
using namespace std;
void bubble(long double list[],int list_size)
{
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < list_size - 1; j++)
			if (list[j] > list[j + 1])
			{
				long double t;
				t = list[j], list[j] = list[j + 1], list[j + 1] = t;
				changed = true;
			}
	} while (changed);
}
int main()
{
	long double list[] = { 4,3.3,56,9,8,9.466666,4,5,9,10 };
	bubble(list, 10);
	for (int i = 0; i < 10; i++)cout << list[i] << '\t';
}