#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<time.h>

int main()
{
	struct tm* tm;
	time_t now;
	time(&now);//获取当前时间并以time_t的格式存储到now指针里
	tm = localtime(&now);//读取now指针里的数据转换为当地时间，返回tm格式的指针
	printf("%d:%02d:%02d %d.%02d.%04d\n",tm->tm_hour, tm->tm_min, tm->tm_sec, (tm->tm_mon+1), tm->tm_mday, (1900+tm->tm_year) );


/// ////////////////////////////使用函数格式化////////////////////////////////////////////


time_t now;
time(&now); // 获取当前时间
struct tm* tm_info = localtime(&now); // 将time_t转换为tm结构体（本地时间）
// struct tm *tm_info = gmtime(&now); // 将time_t转换为tm结构体（协调世界时）

char buffer[80];
strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", tm_info); // 格式化时间
printf("当前时间是：%s\n", buffer);


}
/*localtime(&now)`将`time_t`转换为本地时间的`tm`结构体。
struct tm {
    int tm_sec;    // 秒，范围是0-59
    int tm_min;    // 分钟，范围是0-59
    int tm_hour;   // 小时，范围是0-23
    int tm_mday;   // 一个月中的第几天，范围是1-31
    int tm_mon;    // 月份，范围是0-11，0表示一月，11表示十二月
    int tm_year;   // 年份，从1900年开始的年数，例如2023年表示为123
    int tm_wday;   // 一周中的第几天，范围是0-6，0表示周日
    int tm_yday;   // 一年中的第几天，范围是0-365
    int tm_isdst;  // 夏令时标志，正值表示夏令时，负值表示夏非令时，0表示未确定
};

如果需要协调世界时（UTC），可以使用`gmtime(&now)`。

- `strftime`函数将`tm`结构体格式化为字符串。
格式化代码`"%Y - % m - % d % H: % M : % S"`表示输出格式为“年-月-日 时:分:秒”。
常见的格式化代码包括：

- `%Y`：四位年份（例如2023）
- `%m`：两位月份（01到12）
- `%d`：两位日期（0到131）
- `%H`：两位小时（00到23）
- `%M`：两位分钟（00到59）
- `%S`：两位秒数（00到60，闰秒可能为60）
*/
