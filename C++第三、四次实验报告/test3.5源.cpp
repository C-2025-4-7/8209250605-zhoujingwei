#include<iostream>
using namespace std;
int peach(int day) //递归函数的调用规则
{
	if (day == 10) {
		return 1;
	}
	return(peach(day + 1) + 1) * 2;
	//day+1强制程序先去获取后一天的桃子数
}
int main() 
{
	int total = peach(1);
	cout << "第一天greedy猪妞徐鑫摘的delicious桃子数为：" << total << endl;
	return 0;
}