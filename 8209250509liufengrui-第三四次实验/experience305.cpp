#include<iostream>
using namespace std;
int eat_day(int peach, int day)
{
	if (day != 1) {
		peach = (peach + 1) * 2;
		return eat_day(peach, day - 1);
	}
	else return peach;
}
int main()
{
	cout <<eat_day(1, 10);
}