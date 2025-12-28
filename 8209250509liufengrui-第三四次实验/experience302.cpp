#include<iostream>
using namespace std;
bool is_prime(int num)
{
	int i;
	for (i = 2; i < num; i++)
	{
		if (num % i == 0) break;
	}
	if (i == num)return true;
	else return false;
}
int main() {
	int prime[200] = { 0 },i=2,j=0;
	while (prime[199] == 0)
	{
		if (is_prime(i) == 1) {
			prime[j] = i;
			j++;
		}
		i++;
	}
	for (int i = 0; i < 200; ++i) {
		cout << prime[i] << '\t';
		if (i % 10 == 9)cout << '\n';
	}
}