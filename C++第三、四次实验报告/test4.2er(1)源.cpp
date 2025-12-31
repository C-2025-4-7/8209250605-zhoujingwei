#include<iostream>
using namespace std;
#include<cstring>
int indexof(const char* s1, const char* s2)
{
	int len1 = strlen(s1);
	int len2 = strlen(s2);
	if (len1 == 0)return 0;
	if (len1 > len2)return - 1;
	for (int i = 0; i <= len2 - len1; i++)
	{
		int j=0;
			for (j = 0; j < len1; j++)
			{
				if (s2[i + j] != s1[j]) { break; }
			}
			if (j == len1) { return i; }
	}
	return -1;
}
int main()
{
	char s1[100], s2[100];
	cout << "String1:";
	//错误cin >> s1;
	cin.getline(s1, 100);//有空格的
	cout << "String2:";
	//错误cin >> s2;
	cin.getline(s2, 100);
	int result = indexof(s1, s2);
	if (result == -1) {
		cout << "s1不是s2的子串" << endl;
	}
	else {
		cout << "s1是s2的子串，首次匹配的下标为：" << result << endl;
	}
	return 0;
}