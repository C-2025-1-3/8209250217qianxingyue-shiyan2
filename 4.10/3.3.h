#include<iostream>
#ifndef SWAP_H //防止头文件重复包含的预处理命令
#define SWAP_H
using namespace std;

double celsius_to_fah(double cel) 
{
		double fah = cel * 9 / 5 + 32;
		return fah;
}//摄氏温度转为华氏温度
double fahrenhhehit_to_cels(double fah)
{
		double cel = (fah - 32) * 5 / 9;
		return cel;
}//华氏温度转为摄氏温度
#endif
