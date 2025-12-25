#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
int parseHex(const char* const hexString)
{
		int sum = 0;
		for (int i = 0; i < strlen(hexString); i++)//strlen获取长度不包括‘\0’
		{
				int val;
				char c = hexString[i];
				if (isdigit(c))
				{
						val = c - '0';//将数字字符转为数字如：'5'转为5
				}
				else if (isalpha(c))
				{
						c = toupper(c);//转换成大写来处理
						if (c < 'A' || c>'F')
								return 0;
						val = c - 'A' + 10;//字母转数字
				}
				else
				{
						return 0;
				}
				sum = sum * 16 + val;
		}
		return sum;
}
int main()
{
		cout << parseHex("A9B5") << endl;

		system("pause");

		return 0;
}