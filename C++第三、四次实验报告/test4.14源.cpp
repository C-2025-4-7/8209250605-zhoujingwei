#include<iostream>
using namespace std;
void merge(const int list1[], int size1, const int list2[], int size2, int list3[])
{
	int i = 0, j = 0, k = 0;
	while (i < size1 && j < size2) //双指针遍历的循环
	{
		if (list1[i] < list2[j])
		{
			list3[k++] = list1[i++];
		}
		else {
			list3[k++] = list2[j++];
		}
	}//将更小的元素放入list3，并让对应数组的遍历指针和list3的写入指针k同时自增
	//此时list1和list2中size更小的那一个先遍历完，size更大的那一个有剩余元素
	while (i < size1)
	{
		list3[k++] = list1[i++];
	}
	while (j < size2)               //这两个程序只有一个运行
	{
		list3[k++] = list2[j++];
	}
}
int main()
{
	int size1, size2;
	int list1[80], list2[80], list3[160];
	cout << "Enter list1:";
	cin >> size1;
	for (int i = 0; i < size1; i++) {
		cin >> list1[i];
	}
	cout << "Enter list2:";
	cin >> size2;
	for (int i = 0; i < size2; i++) {
		cin >> list2[i];
	}
	merge(list1, size1, list2, size2, list3);
	cout << "The merge list is:";
	for (int i = 0; i < size1 + size2; i++)
	{
		cout << list3[i] << " ";
	}
	cout << endl;
	return 0;
}