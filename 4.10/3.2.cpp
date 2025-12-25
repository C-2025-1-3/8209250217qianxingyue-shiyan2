#include<iostream>
using namespace std;
bool is_prime(int num)
{
		if (num<=1)
		{
				return false;
		}
		for (int n = 2; n < num; n++)
		{
				if (num % n == 0)
				{
						return false;
				}
		}
		return true;
}
int main()
{
		int num;
		cin >> num;
		cout << is_prime(num) << endl;
		int count = 0;
		for (int i = 1; i <= 200; i++)
		{
				if (is_prime(i)) {
						cout << i << "\t";
						count++;
						if (count % 10 == 0)
						{
								cout << endl;
						}
				}

		}


		system("pause");

		return 0;
}
