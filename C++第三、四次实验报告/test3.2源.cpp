#include<iostream>
#include<cmath>
using namespace std;
bool is_prime(int num) {
	if (num <= 1) return false;
	if (num == 2)return true;
	if (num % 2 == 0)return false;
	for (int i = 3; i <= sqrt(num); i += 2) 
	//sqrt（num）是取平方根；大幅减少循环次数，提升效率！！！
	{
		if (num % i == 0) return false;
	}
	return true;
}
int main()
{
	int count = 0;//统计素数个数（计数器）
	int num = 2;
	while (count < 200)
	{
		if (is_prime(num))//函数调用
		{
			cout << num << "\t";
			count++;
			if (count % 10 == 0)//每找到10个就输出换行
			{
				cout << endl;
			}
		}
		num++;//检查下一个数字
	}
	return 0;
}