#include<iostream>
using namespace std;
int gcd(int a, int b)
{
		while (b != 0)
		{
				int temp = b;
				b = a % b;
				a = temp;
		}
		return a;
}
int gcdlcm(int a, int b, int& gcd_val, int& lcm_val)
{
		int x = a, y = b;
		while (y != 0)
		{
				int temp = y;
				y = x & y;
				x = temp;
		}
		gcd_val = x;
		lcm_val = a * b / gcd_val;
		return gcd_val, lcm_val;
}
int main()
{
		int m, n,gcd_val,lcm_val;
		cin >> m >> n;
		cout << gcd(m, n) << endl;
		cout << gcdlcm(m, n, gcd_val, lcm_val) << endl;

		system("pause");

		return 0;
}