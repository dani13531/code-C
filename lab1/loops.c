#include <stdio.h>
int n;
int a;
int main(){

	for (n=2; n<a; n++)
		if (a%n==0) break;//цикл находит число a, делящееся на n без остатка
	if (n==a) puts("1");
	else puts("0");
	return 0;
}
