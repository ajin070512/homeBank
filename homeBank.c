/*
设计一个简单的银行系统，多增加一些好玩的设定。
砀山银行欢迎您！
*/
#include<stdio.h>
#include<stdlib.h>
double amount;
int showMenu();
void func(int choice);
double checkMoney();
double saveMoney(double n);
double withdraw(double n);

int main(){
	int choice = showMenu();
	func(choice);

	system("pause");
return 0;
}
int showMenu(){
	int choice;
	printf("             -----欢迎来到银行！-----             \n\n");
	printf("======================================================\n\n");
	printf("             ----请选择所要办理业务！----             \n\n");
	printf("           1.查询  2.存款  3.取款  4.退出             \n\n");
	printf("======================================================\n");
    scanf("%d",&choice);
	return choice;
}
void func(int choice){
	double temp;
	while(choice!=0){
		switch(choice){
			case 1:
				printf("您当前余额为：%.2f元！\n",checkMoney());
				break;
			case 2:
				printf("您当前余额为：%.2f元！\n",checkMoney());
				printf("请输入存入金额：");
				scanf("%lf",&temp);
				saveMoney(temp);
				printf("当前余额为：%.2f元！\n",checkMoney());
				break;
			case 3:
				printf("您当前余额为：%.2f元！\n",checkMoney());
				printf("请输入取出金额：");
				scanf("%lf",&temp);
				withdraw(temp);
				printf("当前余额为：%.2f元！\n",checkMoney());
				break;
			case 0:
				break;
		}
		choice=showMenu();
	}
}
double checkMoney(){
	return amount;
}
double saveMoney(double n){
	amount+=n;
	return amount;
}
double withdraw(double n){
	amount-=n;
	return amount;
}