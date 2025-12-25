#include<iostream>
using namespace std;
int fab(int a)
{
		a = (a + 1) * 2;
		return a;
}
int main()
{
		int a = 1;
		for (int i = 1; i < 10; i++)
		{
				a = fab(a);
		}
		cout << a;

		system("pause");

		return 0;
}