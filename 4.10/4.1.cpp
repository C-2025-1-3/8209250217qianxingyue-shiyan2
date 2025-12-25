#include<iostream>
using namespace std;
int main()
{
		cout << "please input ten numbers:" << endl;
		int arr1[10], arr2[10];
		int m = 0;
		for (int i = 0; i < 10; i++)
		{
				cin >> arr1[i];
		}
		for (int i = 0; i < 10; i++)
		{
				bool input = false;
				for (int j = 0; j < m; j++)
				{
						if (arr1[i] == arr2[j])
						{
								input = true;
								break;
						}

								
				}
				if (!input)
				{
						arr2[m] = arr1[i];
						m++;
				}
		}
		for (int i = 0; i < m; i++)
				cout << arr2[i] << '\t';

		system("pause");

		return 0;
}