#include<iostream>
using namespace std;
int main()
{
	char character;
	int letters(0), spaces(0), digits(0), others(0);
	while ((character=cin.get())!='\n')
	{
		if ((character >= 'a' && character <= 'z') || (character >= 'A' && character <= 'Z'))letters++;
		else if (character == ' ')spaces++;
		else if (character >= '0' && character <= '9')digits++;
		else others++;
	}
	cout << "字母" << letters << '\n' << "空格" << spaces << '\n' << "数字" << digits << '\n' << "其他" << others;
}