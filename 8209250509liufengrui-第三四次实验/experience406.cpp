#include<iostream>
#include<cstring>
using namespace std;
void count(const char s[], int counts[])
{
	int i = 0;
	/*跳过空格的更好方法：continue
	if(s[i]==' '){i++;continue;}
	*/
	while (s[i]!='\0')
	{
		int j=s[i];
		if (s[i] == 32)goto goon;
		if (s[i] < 91)counts[j - 65]++;
		else counts[j - 97]++;
	goon:;
		i++;
	}
	for (int i = 0; i < 26; i++)
	{
		if (counts[i] != 0)cout << char(i+ 65) << ':'<<counts[i]<<endl;
	}
}
int main()
{
	char s[80];
	int counts[26] = { 0 };
	cout << "请输入字符串" << endl;
	cin.getline(s, 80);
	count(s,counts);

}