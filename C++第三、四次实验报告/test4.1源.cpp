#include<iostream>
using namespace std;
int main()
{
	int nums[10];
	int distinct[10];//设计两个数组
	int count = 0;
	cout << "输入10个数:";
	for (int i = 0; i < 10; i++) {
		cin >> nums[i];
		//放在循环里，重复读入操作；nums【10】表示数组的第十一个元素，数组越界
		bool isExist = false;
		for (int j = 0; j < count; j++) {
			if (nums[i] == distinct[j]) {
				isExist = true;
				break;
			}
		}
		if (!isExist) {
			distinct[count++] = nums[i];
		}
	}
	cout << "不同的数字有：";
	for (int i = 0; i < count; i++) {
		cout << distinct[i] << "\t";
	}
	cout << endl;
	return 0;
}
