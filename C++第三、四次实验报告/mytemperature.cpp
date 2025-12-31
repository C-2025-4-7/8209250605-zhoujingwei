#include"mytemperature.h"
//包含自定义的头文件，让编译器识别函数声明

double celsius_to_fah(double cel) {
	return cel * 9.0 / 5.0 + 32.0;
}//实现函数

double fahrenheit_to_cels(double fah) {
	return(fah - 32.0) * 5.0 / 9.0;
}