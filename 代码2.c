#include<stdio.h> 
int main()
{
	int num1=0;
	int num2=5;
	int sum=0;
	//printf("输入两个整数值"); //可有可无，方便阅读操作弹出的显示页面 
	//scanf("%d%d", &num1, &num2);//scanf函数是输入函数 
	sum = num1 + num2;
	printf("sum=%d\n",sum);
	return 0;
}