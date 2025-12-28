#include<iostream>
using namespace std;
void ba(bool& i) {
	i = (i ==1 ? 0 : 1);
}
int main()
{
	bool box[100] = { 0 };
	for (int i = 0; i < 100; ++i)
	{
		int j(i);
		while (j < 100)
		{
			ba(box[j]), j = j + i+1;
		}
	}
	for (int i = 0; i < 100; ++i)
		if (box[i] != 0)cout << i+1<<'\t';
}