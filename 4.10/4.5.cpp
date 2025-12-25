#include<iostream>
#include<vector>siz
using namespace std;
int indexOf(vector<char>& s1, vector<char>& s2)
{
		int len1 = s1.size();
		int len2 = s2.size();
		if (len1 == 0 || len2 < len1)
				return - 1;
		for (int i = 0; i <= len2-len1; i++)
		{
				bool element = true;
				for (int j = 0; j < len1; j++)
				{
						if (s2[i+j] != s2[j])
								element = false;
								break;
								
				}
				if (element) {
						return i;
				}
		}		 
		return -1;
}
int main()
{
		vector<char> s1, s2;
		s1 = { 'w','e','l','c','o' };
		s2 = { 'w','e','l','c','o','m','e' };
		cout << indexOf(s1, s2) << endl;
		
		

		system("pause");

		return 0;
}