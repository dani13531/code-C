#include <stdio.h>

int n;
int a;

int main(){
	scanf("%d", &a);
	for (n=2; n<a && a%n!=0; n++) //для n больше чем a и остаток от деления a на n не равен нулю
		if (n==a) puts("1"); // если n равен а, вывести единицу
		else puts("0"); // в остальных случаях вывести ноль
	return 0;
}

