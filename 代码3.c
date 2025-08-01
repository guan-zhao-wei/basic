#include<stdio.h>
//int main()
//{	
	//int num = 4;
	//3;//字面常量 
    //return 0;
//}
//int main()
//{
	//2.const修饰的常变量 
	//const int num = 4;//此时的num的值被固定为4(例如下列中的num = 8无法执行），不能更改，num称为const修饰的常变量，本质上仍是变量 
	//num = 8; 
	//printf("%d\n",num);
	//return 0; 
//}
//3.#define定义的标识符常量 
//#define MAX 10//此时将MAX定义为常量10 
//int main()
//{
	//int ass[MAX] = {0}; 
	//printf("%d\n", MAX);
	//return 0;
//}
//4.枚举常量即可一一列举出来的常量（可全部列举出来的有限个的常量） 
enum Sex//enum是枚举常量的关键字
{
	MALE,//male,//MALE,//男性
	FEMALE,//female,//FEMALE,//女性
	SECRET//secret//SECRET//保密 
};//";"不可缺少，此处三个常数便是枚举常数,字母大小写都可以习惯上用大写，但要用英文 
int main()
{
	enum Sex a = FEMALE; 
	printf("%d\n", a);
	printf("%d\n",MALE);
	printf("%d\n",FEMALE);
	printf("%d\n",SECRET);
	return 0;
} 
