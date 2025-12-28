#include<iostream>
#include<cstring>
using namespace std;
int indexOf(const char s1[], const char s2[])
{
	int len1 = strlen(s1);
	int len2 = strlen(s2);
	int i;
	if (len1 > len2 || len1 == 0)return -1;
	for (i = 0; i <= len2 - len1; i++)
	{
		int j;
		for (j = 0; j < len1; j++)
			if (s1[j] != s2[j + i])break;
		if (j == len1)return i;
	}
    return -1;
 }
int main() {
	char s1[80], s2[80];
	cout << "ÇëÊäÈëµÚÒ»´®×Ö·û´®" << endl;
	cin.getline(s1,80);
	cout << "ÇëÊäÈëµÚ¶þ´®×Ö·û´®" << endl;
	cin.getline(s2, 80);
	cout << indexOf(s1, s2) << endl;
}