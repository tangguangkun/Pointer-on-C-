#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
//c语言不能在结构体里写函数

struct chain
{
	/*
	char code[3];    //short code;
	char exchange[4];//short exchange;
	char platform[4];//short platform;
	*/

	short code;
	short exchange;
	short platform;


}use, call, pay;

struct info 
{
	//short year;
	//short month;
	//short day
	char date[10];//用年月日代替
	char time[8];//用时分秒代替
	//short time_hour; 
	//short time_min; 
	//short time_second;

	struct chain use;
	struct chain call;
	struct chain pay;

}long_call;

void show_number(short code, short exchange, short platform)
{
	printf("phonr number；%d%d%d\n", code, exchange, platform);
}
int main()
{
	struct info long_call = { "2025.4.18","13:40",{188,3304,3547},{},{} };
	show_number(long_call.use.code, long_call.use.exchange, long_call.use.platform);

}