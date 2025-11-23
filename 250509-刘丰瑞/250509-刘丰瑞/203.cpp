#include<iostream>
using namespace std;
int main() {
	 float a, b, c,t,x(0);
	 cout << "输入三角形三边长" << endl;
	 cin >> a >> b >> c;
	 float sanjiao[3] = { a,b,c };
	 for (int i = 0; i < 2; i++)
	 {
		 if (sanjiao[i] > sanjiao[i + 1])
			 t = sanjiao[i], sanjiao[i] = sanjiao[i + 1], sanjiao[i + 1] = t;
	 }
	 for (int i = 0; i < 1; i++)
	 {
		 if (sanjiao[i] > sanjiao[i + 1])
			 t = sanjiao[i], sanjiao[i] = sanjiao[i + 1],sanjiao[i+1]=t;
	 }
	 a = sanjiao[0], b = sanjiao[1], c = sanjiao[2];
	 cout << a << '\t' << b << '\t' << c << '\n';
	 if (sanjiao[0] + sanjiao[1] <= sanjiao[2])
	 {
		 x = 1; goto goon;
	 }
	 
	 if (a <= 0 || b <= 0 || c <= 0)
		 cout << "不是三角形" << endl;
	 else
	 {
		 if ((a - b) * (a - c) * (b - c) == 0)
			 cout << "是等腰三角形" << endl;
		 else
			 cout << "不是等腰三角形" << endl;
	 }
 goon:if (x == 1)cout << "不是三角形";
	 return 0;
}