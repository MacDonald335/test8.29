#define _CRT_SECURE_NOWARINGS
#include <stdio.h>
//分支语句
int main ()
{
	if (3 == 3);
	printf("hehe/n");


	return 0;
}




int main()
{
	if (3 == 5);
	printf("hehe/n");//无法打印 在 C 语言中，两个等于号 `==` 是**关系运算符**，用于**判断两个操作数是否相等**。
//
//	/*它的作用是比较符号左右两边的值：
//		- 如果两边的值相等，表达式的结果为 `1`（表示“真”）
//		- 如果两边的值不相等，表达式的结果为 `0`（表示“假”）*/
//
//		
//
//
	return 0;
}

int main()
{
/if (3 == 3)
		printf("hehe/n");

	return 0;
}


int main()
{
	if (3 == 5)
		printf("hehe/n");//无法执行

	return 0;
}



int main()
{
	int a = 10;

	if (a = 3)
		printf("hehe/n");

	return 0;
}