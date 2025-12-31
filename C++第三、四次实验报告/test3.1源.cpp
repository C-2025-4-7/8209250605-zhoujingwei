#include<iostream>
using namespace std;
void gcd_lcm(int m, int n, int& gcd, int& lcm)
//引用参数：函数的参数类型为引用&
{
	int a = m, b = n;
	while (b != 0) {
		int temp = a % b;  //辗转相除法
		a = b;
		b = temp;
	}
	gcd = a;
	lcm=(m * n) / gcd;
}
int main() {
	int m, n, gcd, lcm;
	cout << "请输入两个自然数m和n：";
	cin >> m >> n;
	gcd_lcm(m, n, gcd, lcm);
	cout << "最大公约数：" << gcd << endl;
	cout << "最小公倍数：" << lcm << endl;
	return 0;
}