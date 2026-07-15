#include <stdio.h>
#include <stdlib.h>
#include <iso646.h>
#define true  1
#define false 0

int main()
{
	puts("“iso646.h”头文件包含以下宏定义进行位运算");
	puts(
		"\t#define and    &&\n"
		"\t#define and_eq &=\n"
		"\t#define bitand &\n"
		"\t#define bitor  |\n"
		"\t#define compl  ~\n"
		"\t#define not    !\n"
		"\t#define not_eq !=\n"
		"\t#define or     ||\n"
		"\t#define or_eq  |=\n"
		"\t#define xor    ^\n"
		"\t#define xor_eq ^=\n"
		);
	puts("用例：");
	printf("\t(true) and (false)：%s\n",((true) and (false))?"true":"false");
	printf("\t(true) or  (false)：%s\n",((true) or (false))? "true":"false");
	printf("\t         not(true)：%s\n",(not(true))?         "true":"false");
	printf("\t        not(false)：%s\n",(not(false))?        "true":"false");
	puts("");
	system("pause");
	
	return 0;
}