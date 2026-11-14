#include <stdio.h>

int n;
int flag;
int a;

int main(){
	scanf("%d", &a);
	n=2, flag = 0;
	while(a%n!=0) { //пока а не делится на n без остатка
		n++; // прибавить к n 1
		if (n==a) {flag = 1; break};// если n  дошла до a, число простое
	}
}
