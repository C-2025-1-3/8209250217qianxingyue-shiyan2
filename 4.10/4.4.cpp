#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& list1,vector<int>& list2, vector<int>& list3)//容器的使用
{
		list3.insert(list3.end(), list1.begin(), list1.end());//插入函数的使用
		list3.insert(list3.end(), list2.begin(), list2.end());
}
void Bubble(vector<int>& list)
{
		for (int i = 0; i < list.size(); i++)
		{
				for (int j = 0; j < list.size() - 1 - i; j++)
				{
						if (list[j] > list[j + 1])
						{
								int temp = list[j+1];
								list[j + 1] = list[j];
								list[j] = temp;
						}
				}
		}
}
void printf(vector<int>& list)
{
		cout << list.size()<<'\t';
		for (int i = 0; i < list.size(); i++)
		{
				cout << list[i] << '\t';
		}
		cout << endl;
}
int main()
{
		vector<int> list1 = { 1,4,8,99 };
		printf(list1);
		vector<int> list2 = { 6,88,75,96 };
		printf(list2);
	    int size3 =list1. size() + list2.size();
		vector<int> list3;
		merge(list1, list2, list3);
		Bubble(list3);
		printf(list3);


		system("pause");

		return 0;
}