#include <iostream>
using namespace std;
void Bubbling(double arr[], int size)
{
	bool changed = true;
	do {
		changed = false;
		for (int j = 0; j < size - 1; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				double temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				changed = true;
			}
		}
	   } while (changed);
}
	int main()
	{
		double arr[10];
		cout << "请输入十个双精度数字：";
		for (int i = 0; i < 10; i++)
		{
			cin >> arr[i];
		}
		Bubbling(arr, 10);
		cout << "排序后：";
		for (int i = 0; i < 10; i++)
		{
			cout << arr[i] << " ";
		}
		cout << endl;
		return 0;
	}
