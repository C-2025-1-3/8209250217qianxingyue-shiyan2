#include<iostream>
using namespace std;
void Bubble(double arr[],int len)
{
		for (int i = 0; i < len; i++)
		{
				for (int j = 0; j < len - 1 - i; j++)
				{
						if (arr[j] > arr[j + 1])
						{
								double t = arr[j+1];
								arr[j + 1] = arr[j];
								arr[j] = t;
						}
				}
		}
		for (int i = 0; i < len; i++)
		{
				cout << arr[i] << '\t';
		}
}
void printf(double arr[], int len)
{
		for (int i = 0; i < len; i++)
		{
				cout << arr[i] << '\t';
		}
}
int main()
{
		double arr[] = {1.6,8.7,8.2,9.4,6.6,7.5,5.4,4.2,0,3.9};
		printf(arr, 10);
		cout << endl;
		Bubble(arr, 10);
		


		system("pause");

		return 0;
}

