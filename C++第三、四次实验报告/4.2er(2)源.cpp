#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
int parseHex(const char* const hexString)
{
	int res = 0;
	int len = strlen(hexString);
	for (int i = 0; i < len; i++)
	{
		char c = toupper(hexString[i]);
		int val;
		if (c >= '0' && c <= '9')
		{
			val = c - '0';
		}
		else if (c >= 'A' && c <= 'F')
		{
			val = 10 + (c - 'A');
		}
		else
		{
			return -1;
		}
		res = res * 16 + val;
	}
	return res;
}
int main()
{
	char hexStr[100];
	cout << "输入十六进制字符串：";
	cin >> hexStr;
	int dec = parseHex(hexStr);
	if (dec == 1)
	{
		cout << "输入不合法" << endl;
	}
	else
	{
		cout << "转换为10进制后：" << dec << endl;
	}
	return 0;
}