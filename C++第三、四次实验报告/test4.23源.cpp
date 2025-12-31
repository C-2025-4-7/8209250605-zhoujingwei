#include<iostream>
#include<cstring>  //用于字符串操作
using namespace std;
void f(char* st, int i)
{
	st[i] = '\0';//将第i个位置作为结束符
	cout << st << endl;
	if (i > 1)
		f(st, i - 1);//递归调用
}
int main()
{
	char st[] = "abcd";
	f(st, 4);
	return 0;
}