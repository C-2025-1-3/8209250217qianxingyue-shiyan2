#include<iostream>
using namespace std;
int main()
{
		int a[] = { 1,2,3 };
		int* p;
		p = a;
		for (int i = 0; i < 3; i++)
		{
				printf("%d,%d,%d,%d\n", a[i], p[i], *(p + i), *(a + i));
		}

		system("pause");

		return 0;
}