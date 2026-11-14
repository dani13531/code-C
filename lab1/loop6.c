#include <stdio.h>

int s;
int n;
int a;

int main(){
scanf("%d", &a);
for (s=0,n=2; n<a; n++)
if (a%n==0) { s=1; break; }

}
//если а делится на n без остатка, то s=1, цикл завершается
//проверяет число простое
// простое если s = 0

