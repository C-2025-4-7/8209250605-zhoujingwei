#include<iostream>
using namespace std;
int main() {
	bool lockers[101] = { false };
	for (int student = 1; student <= 100; student++) {
		for (int locker = student; locker <= 100; locker += student) 
		//起始位置locker=student，表示第student号学生从第student号柜子开始操作！
			//locker += student 表示步长（每隔student个柜子操作一次）！！！
		{
			lockers[locker] = !lockers[locker];
		}
	}
	cout << "开着的储物柜编号：";
	for (int i = 1; i <= 100; i++)
	{
		if (lockers[i]) {
			cout << i << " ";
		}
	}
	cout << endl;
	return 0;
}