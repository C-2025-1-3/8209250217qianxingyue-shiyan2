#include<iostream>
using namespace std;
void f(char* st, int i)
{
		st[i] = '\0';//从下标i开始后面的字符失效
		cout << st;
		if (i > 1)
				f(st, i - 1);
}
void main()
{
		char st[] = "abcd";
		f(st, 4);

		system("pause");

		
}