#include<iostream>
#include<vector>
#include<cctype>//isalpah 是否为字母 tolower
#include<string>
using namespace std;
//将大写字母转为小写字母的函数
//也可以引入头文件cctype，调用函数tolower
void translate(vector<char>& arr)
{
		int len = arr.size();
		for (int i = 0; i < len; i++)
		{
				unsigned char uc = static_cast<unsigned char>(arr[i]);
				if (isalpha(arr[i]))
				{
						arr[i] = tolower(uc);
				}
		}
}
void count(vector<char>& s, int counts[])
{
		int len = s.size();
		for (int i = 0; i < 26; i++)
		{
				counts[i] = 0;
		}
		translate(s);
		for (int i = 0; i < len; i++)
		{
				unsigned char uc = static_cast<unsigned char>(s[i]);
				if (isalpha(uc))
				{
						int index = uc -= 'a';
						counts[index]++;
				}
				
		}

}
int main()
{
		vector<char> s;
		int counts[26];
		char ch;
		while ((ch = cin.get()) != '\n')
		{
				s.push_back(ch);
		}
		count(s, counts);
		for (int i = 0; i < 26; i++)
		{
				cout << counts[i] << '\t';
		}
		cout << endl;
		
		
		


		system("pause");

		return 0;
}