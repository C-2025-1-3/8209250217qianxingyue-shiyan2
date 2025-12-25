#include<iostream>
#include<vector>
using namespace std;
int indexof(vector<char>& s1, vector<char>& s2)
{
		int len1 = s1.size();
		int len2 = s2.size();
		if (len2 < len1 || len1 == 0)
		{
				return 0;
		}
		for (int i = 0; i < len2 - len1; i++)
		{
				bool el = false;
				for (int j = 0; j < len1; j++)
				{
						if (s2[i + j] == s1[j])
								el = true;
				}
				if (el)
				{
						return i;
				}
		}
		return -1;
}
int main()
{
		vector<char>s1, s2;
		s1 = { 'w','e','l','c','o' };
		s2 = { 'w','e','l','c','o','m','e' };
		cout << indexof(s1, s2) << endl;

		system("pause");

		return 0;
}