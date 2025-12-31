#include<iostream>
#include<string>
using namespace std;
int indexOf(const string& s1, const string& s2) //调用函数
{
	int len1 = s1.size();
	int len2 = s2.size();
	if (len1 == 0) return 0;
	if (len1 > len2) return -1;
	for (int i = 0; i <= len2 - len1; i++)
		//保证子串匹配时不越界（i的取值范围
	{
		bool isMatch = true;
		for (int j = 0; j < len1; j++)
		{
			if (s2[i + j] != s1[j])//逐一验证
			{
				isMatch = false;
				break;
			}
		}
		if (isMatch) {
			return i;
		}
	}
	return -1;
}
int main()  //cin.ignore()用法
{
		string s1, s2;
		cout << "Enter the first string: ";
		getline(cin, s1); 
		// 使用getline读取可能包含空格的字符串
		cout << "Enter the second string: ";
		getline(cin, s2); 
		// 使用getline读取可能包含空格的字符串
		int pos = indexOf(s1, s2);
		cout << "indexOf(\"" << s1 << "\", \"" << s2 << "\") is " << pos << endl;
		return 0;
}