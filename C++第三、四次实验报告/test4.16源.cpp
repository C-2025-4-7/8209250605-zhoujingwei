#include<iostream>
using namespace std;
#include<string>
void count(char s[], int counts[])
{
	for (int i = 0; i < 26; i++) {
		counts[i] = 0;
	}
	int len = strlen(s);
	for (int j = 0; j < len; j++)
	{
		if (s[j] >= 'A' && s[j] <= 'Z')
		{
			int index = s[j] - 'A';
			counts[index]++;
		}
		if (s[j] >= 'a' && s[j] <= 'z')
		{
			int index = s[j] - 'a';
			counts[index]++;
		}
	}
}
int main()
{
	char s[1000];
	int counts[26];
	cout << "请输入一个字符串：";
	cin.getline(s, 1000);
	count(s, counts);
	for (int i = 0; i < 26; i++)
	{
		if (counts[i] != 0)
		{
			char ch = 'a' + i;
			//利用ASCII码的数值特性，把整数转换为对应的小写字母
			//是C++中把数组下标映射为字母的常用技巧
			cout << ch << ":" << counts[i] << "times" << endl;
		}
	}
	return 0;
}