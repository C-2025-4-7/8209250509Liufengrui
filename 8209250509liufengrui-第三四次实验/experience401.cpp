#include<iostream>
using namespace std;
int main()
{
	int num[10] = { 0 };
	int new_num[10] = { 0 };
	int ji(0), j(0);
	cout << "请输入十个数" << endl;
	for (int i = 0; i < 10; ++i)cin >> num[i];
	for (int i = 0; i < 10; ++i) {
		for (j = 0; j < ji;j++) 
			if (num[i] == new_num[j])break;
		if (j == ji)new_num[ji] = num[i],ji++;
	}
	for (int i = 0; i < ji; i++)cout << new_num[i]<<'\t';
}