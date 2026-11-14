#include <stdio.h>
int n;
int a;
int main(){
	scanf("%d", &a);
	for (n=2; n<a; n++)
		if (a%n==0) break;//цикл находит число n, на которое a делится без остатка
	if (n==a) puts("1");// если n = a, выводит 1
	else puts("0");
	return 0;
}
//проверяет простые числа
