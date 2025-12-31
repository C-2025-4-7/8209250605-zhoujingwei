#include <iostream>
#include <iomanip>
#include "mytemperature.h"
using namespace std;
int main() {
	cout << fixed << setprecision(2);
	//固定小数位
	cout << "Celsius\tFahrenheit\t|\tFahrenheit\tCelsius" << endl;//输出表头
	double cels[] = { 40.0,39.0,31.0 };
	double fahs[] = { 120.0,110.0,30.0 };
	for (int i = 0; i < 3; i++) {
		cout << cels[i] << "\t" << celsius_to_fah(cels[i]) << "\t|\t" 
			<< fahs[i]<< "\t|\t" << fahrenheit_to_cels(fahs[i]) << endl;
	}
	return 0;
}