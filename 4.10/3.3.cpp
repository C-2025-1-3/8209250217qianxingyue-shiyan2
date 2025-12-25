#include<iostream>
#include"3.3.h"
using namespace std;
double celsius_to_fah(double cel);//摄氏温度转为华氏温度
double fahrenhhehit_to_cels(double fah);//华氏温度转为摄氏温度
int main()
{
		cout << "Celsius" << "\t" << "Fahrenheit" << "\t" << "|" << "\t" << "Fahrenheit" << "\t" << "Celsius" << endl;
		double cel, fah;
		cin >> cel >> fah;
		cout << cel << "\t" << celsius_to_fah(cel) << "\t" << fah << "\t" << fahrenhhehit_to_cels(fah) << endl;
		system("pause");

		return 0;
}