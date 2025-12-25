#include<iostream>
using namespace std;
int* f()//定义一个指针型函数
{
		int* list = new int [4]{1, 2, 3, 4};
		return list;
}
int main()
{
		int* p = f();
		cout << p[0] << endl;
		cout << p[1] << endl;
		delete[]p;
		return 0;
}